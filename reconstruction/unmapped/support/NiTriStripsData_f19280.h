// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiTriStripsData, NiTriStripsData::dtor_deleting, NiTriBasedGeomData, NiObject, NiObject::GetGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectGroup, NiFree, DecRefCount, refCount, stripLengths, stripLists, unk00, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void NiFree(void* a_ptr);

class NiObjectGroup
{
public:
    ~NiObjectGroup();

    void DecRefCount()
    {
        if (--refCount == 0u) {
            delete this;
        }
    }

    std::uint8_t unk00[0x18];  // 00
    std::uint32_t refCount;    // 18
    std::uint32_t unk1C;       // 1C
};
static_assert(offsetof(NiObjectGroup, refCount) == 0x18, "NiObjectGroup::refCount offset");
static_assert(sizeof(NiObjectGroup) == 0x20, "NiObjectGroup size");

class NiTriBasedGeomData
{
public:
    virtual ~NiTriBasedGeomData();

    NiObjectGroup* GetGroup();

    std::uint8_t unk08[0x70];  // 08
};
static_assert(sizeof(NiTriBasedGeomData) == 0x78, "NiTriBasedGeomData size");

class NiTriStripsData : public NiTriBasedGeomData
{
public:
    ~NiTriStripsData() override;  // compared: 0xf19280 (deleting destructor)

    std::uint16_t* stripLengths;  // 78
    std::uint16_t* stripLists;    // 80
};
static_assert(offsetof(NiTriStripsData, stripLengths) == 0x78, "NiTriStripsData::stripLengths offset");
static_assert(offsetof(NiTriStripsData, stripLists) == 0x80, "NiTriStripsData::stripLists offset");
static_assert(sizeof(NiTriStripsData) == 0x88, "NiTriStripsData size");
