// Reconstructed from 0x144fc21f0, 0x144fc21d0 and the table at 0x1465b23b0.
#include <cstdint>

namespace game {
std::uint32_t AccumulateNormalizedGameNameHash(const char* text, std::uint32_t seed) {
    if (!text) return 0;
    const bool quoted = *text == '"';
    if (quoted) ++text;
    while (*text && !(quoted && *text == '"')) {
        auto byte = static_cast<unsigned char>(*text++);
        if (byte >= 'A' && byte <= 'Z') byte += 'a' - 'A';
        if (byte == '\\') byte = '/';
        seed += byte;
        seed += seed << 10;
        seed ^= seed >> 6;
    }
    return seed;
}

std::uint32_t HashNormalizedGameName(const char* text, std::uint32_t seed) {
    auto hash = AccumulateNormalizedGameNameHash(text, seed);
    hash += hash << 3;
    hash ^= hash >> 11;
    return hash + (hash << 15);
}
}
