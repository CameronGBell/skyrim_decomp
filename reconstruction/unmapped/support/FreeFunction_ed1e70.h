// Source exposure: binary-analysis (pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0xed1a50 (unmapped/support/MovementMessageActivateDoor_ed1a50.cpp)
// SPDX-License-Identifier: CC0-1.0
// Functioned1e70: GUESS(low)
// PathHandler_ed1e70, PathSearch_ed1e70: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class PathHandler_ed1e70
{
public:
    virtual ~PathHandler_ed1e70();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual std::int32_t Open(const char* a_path, void* a_out);  // 28
};

class PathSearch_ed1e70
{
public:
    std::uint8_t        unk00[0x18];  // 00
    const char**        prefixes;     // 18
    std::uint64_t       unk20;        // 20
    std::uint32_t       prefixCount;  // 28
    std::uint32_t       unk2C;        // 2C
    PathHandler_ed1e70* handler;      // 30
};
static_assert(offsetof(PathSearch_ed1e70, prefixes) == 0x18, "prefixes offset");
static_assert(offsetof(PathSearch_ed1e70, prefixCount) == 0x28, "prefixCount offset");
static_assert(offsetof(PathSearch_ed1e70, handler) == 0x30, "handler offset");

// Tries each search prefix in turn, then the bare name.  // compared: 0xed1e70
std::int32_t Functioned1e70(PathSearch_ed1e70* a_self, const char* a_filename, void* a_out);
