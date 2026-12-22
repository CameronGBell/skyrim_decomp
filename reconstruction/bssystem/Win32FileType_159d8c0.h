// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Win32FileType: EXE_RTTI
// Win32FileType::Seek, Win32FileType::Reserve, unk000, unk170, size174, unk178, buffer, committedEnd, position, gSeekSet, gSeekCurrent, gSeekEnd, kCommitGranularity, kMemoryCommit, kPageReadWrite: GUESS(low)
// VirtualAlloc: GUESS(high) STANDIN; public Windows function
// Owner: Seek is slot 6 of the Win32FileType vtable (run-time type information), and slot 19 is a jump to Reserve.
#pragma once

#include <cstddef>
#include <cstdint>

// Origin values accepted by Seek.
extern const std::int32_t gSeekSet;
extern const std::int32_t gSeekCurrent;
extern const std::int32_t gSeekEnd;

// Memory is committed in steps of this many bytes.
constexpr std::size_t kCommitGranularity = 0x10000;
constexpr unsigned long kMemoryCommit = 0x1000;
constexpr unsigned long kPageReadWrite = 4;

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(
    void* a_address, std::size_t a_size, unsigned long a_type, unsigned long a_protect);

// The in-memory file of the Win32 save data utility.
class Win32FileType
{
public:
    std::int32_t Seek(std::int32_t a_offset, std::int32_t a_origin);  // compared: 0x159d8c0
    bool Reserve(std::size_t a_size);                                 // compared: 0x159d940

    std::uint8_t unk000[0x170];  // 000
    std::int32_t unk170;         // 170
    std::uint32_t size174;       // 174
    std::uint8_t unk178[0xA58];  // 178
    char* buffer;                // BD0
    char* committedEnd;          // BD8
    std::int32_t position;       // BE0
};
static_assert(offsetof(Win32FileType, buffer) == 0xBD0, "Win32FileType::buffer offset");
static_assert(offsetof(Win32FileType, position) == 0xBE0, "Win32FileType::position offset");
