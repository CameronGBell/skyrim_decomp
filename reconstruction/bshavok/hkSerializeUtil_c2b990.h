// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamReader: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, IsOk, TagfileFormat, value, DetectTagfile, FormatDetails, type, version, layout, DetectFormat, CompareBytes, CompareText, GetCurrentVersion, g_hostLayout, VersionRegistry, Unk03, CanLoad, g_versionRegistry, CompareTextOrNull, hkSerializeUtil, IsLoadable: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkStreamReader : public hkReferencedObject
{
public:
    virtual void   Unk01();
    virtual void   Unk02();
    virtual hkBool IsOk() const;
};

// One value in a type of its own, like the other enumerations of the library.
struct TagfileFormat
{
    TagfileFormat() {}

    std::int32_t value;  // 0
};

TagfileFormat DetectTagfile(hkStreamReader* a_reader);  // callee at 0xc68310

struct FormatDetails
{
    std::int32_t type;         // 00
    hkStringPtr  version;      // 08
    std::uint8_t layout[0x8];  // 10
};

void         DetectFormat(hkStreamReader* a_reader, FormatDetails& a_detailsOut);           // callee at 0xc2b6a0
std::int32_t CompareBytes(const void* a_first, const void* a_second, std::int32_t a_count);  // callee at 0xaa5fe0
std::int32_t CompareText(const char* a_first, const char* a_second);                          // callee at 0xaa58f0
const char*  GetCurrentVersion();                                                             // callee at 0xb34220

extern const std::uint8_t g_hostLayout[4];

class VersionRegistry
{
public:
    virtual ~VersionRegistry();
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual std::int32_t CanLoad(const FormatDetails& a_details) const;
};

extern VersionRegistry* g_versionRegistry;

// Missing text comes before any other.
inline std::int32_t CompareTextOrNull(const hkStringPtr& a_first, const char* a_second)
{
    const char* first = reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(a_first._data) & ~static_cast<std::uintptr_t>(1));
    return first ? (a_second ? CompareText(first, a_second) : 1) : (a_second ? -1 : 0);
}

class hkSerializeUtil
{
public:
    static std::int32_t IsLoadable(hkStreamReader* a_reader);
};
