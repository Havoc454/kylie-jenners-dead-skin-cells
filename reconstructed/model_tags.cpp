// Core of BuildModelTagLookupTables (0x142763010), after both metadata reads succeed.
// Standard containers express the contents of the game's two open-addressed tables.
#include <array>
#include <cstdint>
#include <unordered_map>
#include <vector>

namespace game {
using TagId = std::uint32_t;
using ModelKey = std::uint64_t;
using TagMask = std::array<std::uint64_t, 3>;

struct ModelTagMapping {
    ModelKey model;             // modelName after deserialization
    std::vector<TagId> tags;    // tags/Item after deserialization
};

struct ModelTagTables {
    std::unordered_map<TagId, TagMask> byTag;
    std::unordered_map<ModelKey, TagMask> byModel;
};

// This build's ModelTags.meta supplies 192 distinct tags, exactly one per bit.
// Prop_Am_Ped_Bar_Granola_01a lists InteractionPickup (2) and ScriptedInteractable (4).
// Its three mask words are therefore 0x14, 0 and 0.
void BuildDecodedModelTagTables(const std::array<TagId, 192>& definitions,
                                const std::vector<ModelTagMapping>& mappings,
                                ModelTagTables& tables) {
    tables.byTag.clear();
    for (TagId tag : definitions) {
        const auto bit = tables.byTag.size();
        tables.byTag[tag][bit / 64] |= std::uint64_t{1} << (bit % 64);
    }

    tables.byModel.clear();
    for (const auto& mapping : mappings) {
        TagMask mask{};
        for (TagId tag : mapping.tags) {
            auto it = tables.byTag.find(tag);
            if (tag == 0 || it == tables.byTag.end()) continue;
            for (unsigned word = 0; word < mask.size(); ++word)
                mask[word] |= it->second[word];
        }
        tables.byModel[mapping.model] = mask;
    }
    // The executable then copies selected individual tag masks into global caches.
}
}
