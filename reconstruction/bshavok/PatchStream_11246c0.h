// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PatchCommand, kind, unk01, object, size, unk14, PatchStream, Replay, Remove, Add: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct PatchCommand
{
    std::uint8_t kind;        // 00
    std::uint8_t unk01[0x7];  // 01
    void*        object;      // 08
    std::int32_t size;        // 10
    std::uint8_t unk14[0xC];  // 14
};
class PatchStream
{
public:
    void Replay(const std::uint8_t* a_commands, std::int32_t a_numBytes);
    void Remove(void* a_object);                     // callee at 0xb5e940
    void Add(void* a_object, std::int32_t a_size);  // callee at 0x1124730
};
