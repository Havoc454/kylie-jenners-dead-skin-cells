// 0x141cccde0. This is one member of the "Vehicle Tasks" group.
#include <cstddef>
#include <cstdint>

namespace game {
struct TuningHeader {
    const void* dispatchTable;
    std::uint32_t typeId;
};
static_assert(offsetof(TuningHeader, typeId) == 8);
static_assert(sizeof(TuningHeader) == 16);

extern const char baseTuningTable[];        // 0x146727710
extern const char vehicleTaskTuningTable[]; // 0x1466a5200
extern std::uint32_t HashNameForRegistry(unsigned registry, const char* name);
extern void RegisterObjectInNamedGroup(TuningHeader*, const char* name, unsigned kind);
extern void InitializeTuningMember_145a1d640(void* member);

TuningHeader* ConstructVehicleTasksTuningObject(TuningHeader* object) {
    HashNameForRegistry(0, "Task Tuning");
    object->dispatchTable = baseTuningTable;
    object->typeId = 0x2edafd4b;

    // The compiled routine materializes this label in a temporary stack
    // buffer using a descending additive key, then clears that buffer.
    RegisterObjectInNamedGroup(object, "Vehicle Tasks", 1);

    object->dispatchTable = vehicleTaskTuningTable;
    auto* member = reinterpret_cast<std::byte*>(object) + 0x10;
    InitializeTuningMember_145a1d640(member);
    return object;
}
}
