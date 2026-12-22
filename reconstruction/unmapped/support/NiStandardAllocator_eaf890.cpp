// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xeaf890 NiStandardAllocator::Reallocate
// Adapted bodies: none.
#include "NiStandardAllocator_eaf890.h"

// Resize an allocation, preserving the size prefix and moving small blocks through the allocator.
void* NiStandardAllocator::Reallocate(unsigned char* memory, std::size_t& size, std::size_t& alignment,
    unsigned event, bool accurate, std::size_t oldSize, const char* file, int line, const char* function)
{
    constexpr std::size_t unknown = static_cast<std::size_t>(-1);
    constexpr std::size_t prefix = sizeof(NiStandardAllocatorHeader);
    if (event != 8 && event != 10 && oldSize == unknown && !accurate) {
        memory -= prefix;
        auto* block = reinterpret_cast<NiStandardAllocatorHeader*>(memory);
        auto* bytes = reinterpret_cast<unsigned char*>(&oldSize);
// NOTE: Only the low four bytes replace the unknown size sentinel.
        bytes[0] = block->bytes[0];
        bytes[1] = block->bytes[1];
        bytes[2] = block->bytes[2];
        bytes[3] = block->bytes[3];
    }

    auto* block = reinterpret_cast<NiStandardAllocatorHeader*>(memory);
    bool prefixed = false;
    if (alignment == 4 && !accurate && event != 7 && event != 8) {
        size += prefix;
        prefixed = true;
    }
    if (oldSize != unknown && size <= oldSize && prefixed) {
        size = oldSize;
        return block + 1;
    }

    void* result;
    if (event != 7 && event != 8 && (oldSize <= 256 || size <= 256)) {
        size -= prefix;
        result = requestBlock(size, alignment, event, accurate, file, line, function);
        prefixed = false;
        if (oldSize != unknown) {
            NiStandardAllocatorCopy(result, block + 1, oldSize - prefix);
            release(block, event, oldSize);
        }
    } else {
        result = NiStandardAllocatorResize(block, size, alignment);
    }

    if (result && prefixed) {
        const auto newSize = size;
        auto* header = static_cast<NiStandardAllocatorHeader*>(result);
        header->bytes[0] = static_cast<unsigned char>(newSize);
        header->bytes[1] = static_cast<unsigned char>(newSize >> 8);
        header->bytes[2] = static_cast<unsigned char>(newSize >> 16);
        header->bytes[3] = static_cast<unsigned char>(newSize >> 24);
        result = header + 1;
    }
    return result;
}
