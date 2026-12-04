// Reconstructed file lifetime in 0x1457f5710 and 0x140048b50.
#include <cstddef>
#include <cstdint>

namespace game {
struct FileDevice;
struct Heightmap;

struct BufferedGameFile {
    FileDevice* device;
    std::int64_t handle;
    std::uint8_t* buffer;
    std::int64_t fileOffset;
    std::int32_t cursor;
    std::int32_t bufferedBytes;
    std::int32_t capacity;
};
static_assert(offsetof(BufferedGameFile, bufferedBytes) == 0x24);
static_assert(sizeof(BufferedGameFile) == 0x30);

extern Heightmap fallbackHeightmap; // 0x1476d58d0
extern BufferedGameFile* OpenBufferedGameFile(const char* path, int mode);
extern std::uint32_t ReadHeightmapFromStream(Heightmap*, BufferedGameFile*);
extern void SynchronizeBufferedFilePosition(BufferedGameFile*);
extern void DeviceClose(FileDevice*, std::int64_t handle); // vtable +0x88

void CloseBufferedGameFile(BufferedGameFile* file) {
    if (file->bufferedBytes == 0 && file->cursor != 0)
        SynchronizeBufferedFilePosition(file);
    DeviceClose(file->device, file->handle);
    file->handle = -1;
    file->device = nullptr;
}

void LoadFallbackHeightmap() {
    auto* stream = OpenBufferedGameFile(
        "common:/data/levels/americas/fallback_heightmap.dat", 1);
    if (!stream) return;

    ReadHeightmapFromStream(&fallbackHeightmap, stream);
    // The caller contains the close sequence inline.
    CloseBufferedGameFile(stream);
}
}
