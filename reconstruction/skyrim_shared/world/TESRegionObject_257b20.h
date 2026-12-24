// Source exposure: mixed (sibling-derived list declaration; names from other units; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; list copy declared after the unit of 0x258d90.
// SPDX-License-Identifier: CC0-1.0
// TESRegionObject, TESRegionObjectBase: EXE_RTTI
// TESRegionObjectList, TESRegionObjectList::Copy: STANDIN SIBLING(fo4-private@1b765c70, author-permission)
// TESRegionObject::Function257f90, a_first, a_second: GUESS(low)
// TESRegionObject::parentForm, ::unk10, ::unk14, ::minimum, ::maximum, ::unk17, ::parentRadius, ::generateNearRadius: GUESS(low)
// TESRegionObject::unk1C, ::unk20, ::unk24, ::unk28, ::unk2C, ::unk30, ::unk32, ::unk34, ::unk38, ::children, ::parent: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESRegionObject;

// The list of child objects, declared only as far as copying it needs.
class TESRegionObjectList
{
public:
    TESRegionObjectList* Copy(TESRegionObjectList* apCopyInto);
};

// The polymorphic base of a region's placed objects.
class TESRegionObjectBase
{
public:
    TESRegionObjectBase() {}
    virtual ~TESRegionObjectBase();
};

class TESRegionObject : public TESRegionObjectBase
{
public:
    // Copies the settings and the child list of a_other.
    TESRegionObject(const TESRegionObject& a_other);  // compared: 0x257b20
    ~TESRegionObject() override;
    // One component of the object's extent, or zero when the form cannot be placed.
    float Function257f90(bool a_first, bool a_second) const;  // defined in TESRegionObject_257f90.cpp

    TESForm*             parentForm;          // 08
    std::uint32_t        unk10;               // 10
    std::uint8_t         unk14;               // 14
    std::uint8_t         minimum;             // 15
    std::uint8_t         maximum;             // 16
    std::uint8_t         unk17;               // 17
    std::uint16_t        parentRadius;        // 18
    std::uint16_t        generateNearRadius;  // 1A
    std::uint32_t        unk1C;               // 1C
    std::uint32_t        unk20;               // 20
    std::uint32_t        unk24;               // 24
    std::uint32_t        unk28;               // 28
    std::uint32_t        unk2C;               // 2C
    std::uint16_t        unk30;               // 30
    std::uint16_t        unk32;               // 32
    std::uint16_t        unk34;               // 34
    std::uint32_t        unk38;               // 38
    TESRegionObjectList* children;            // 40
    TESRegionObject*     parent;              // 48
};
static_assert(offsetof(TESRegionObject, unk38) == 0x38, "TESRegionObject::unk38 offset");
static_assert(sizeof(TESRegionObject) == 0x50, "TESRegionObject size");
