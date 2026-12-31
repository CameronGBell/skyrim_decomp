// Source exposure: mixed (compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiUnionBV, NiUnionBV::~NiUnionBV: EXE_RTTI
// NiBoundingVolume, NiTArrayF3E2F0: STANDIN GUESS(low); base subobject at 0x0, member at 0x8
// NiFreeF3E2F0, NiUnionBV::RemoveAllChildren: CRASHLOGGER_PDB(59818@2026.10.24)
// array, data, capacity, count, elementCount: GUESS(low); offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

void NiFreeF3E2F0(void* a_ptr);

class NiBoundingVolume
{
public:
    virtual ~NiBoundingVolume() {}
};

class NiTArrayF3E2F0
{
public:
    virtual ~NiTArrayF3E2F0()
    {
        NiFreeF3E2F0(data);
    }

    void* data;                  // 08
    std::uint16_t capacity;      // 10
    std::uint16_t count;         // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t pad16;         // 16
    std::uint32_t pad18;         // 18
};

class NiUnionBV : public NiBoundingVolume
{
public:
    //: non-throwing operation matching the target signature
    void RemoveAllChildren() noexcept;
    virtual ~NiUnionBV();

    NiTArrayF3E2F0 array;  // 08
};
static_assert(sizeof(NiUnionBV) == 0x28, "NiUnionBV size");
static_assert(offsetof(NiUnionBV, array) == 0x8, "array offset");
