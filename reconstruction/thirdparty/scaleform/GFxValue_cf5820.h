// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b50000_1_o2.cpp:27 resembles GFxValue::IsManagedValue (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GFxValue, GFxValue::ObjectInterface, GFxValue::ObjectInterface::_movieRoot, GFxMovieRoot, GFxMovieRoot::timeline, GFxSprite, GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GetEnvironment is slot 0x1C as declared there
// GFxValue::ObjectInterface::GetElement: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::kUndefined, GFxValue::SetUndefined, GFxValue::IsManagedValue, GASObjectInterface, GASObjectInterface::~GASObjectInterface, GASObjectInterface::unk08, GASObjectInterface::__proto__, GASRefCountBase, GASRefCountBase::unk08, GASRefCountBase::refCount, GASRefCountBase::unk18, a_result, a_data, a_idx, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxValue::ObjectInterface, GFxMovieRoot, GFxSprite, GASObjectInterface, GASRefCountBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; GASRefCountBase is reduced to a virtual destructor and the members of its collector base
// GASValue, GASArrayObject: STANDIN GUESS(low); GASArrayObject holds only the element list the compared code reads
// GFxValue::ReleaseManagedValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the callee the managed-bit test guards, as NG releases a managed value
// GFxValue::kManagedBitIndex: GUESS(low); the index of the bit that the community header gives as a mask
// GFxMovieRoot::ASValueToGFxValue, GASArrayObject::GetElementPtr, GASArrayObject::elements, GASArrayObject::size, GASRefCountBase::~GASRefCountBase, a_environment, a_source, a_index, array, element, environment, GASValue::unk00, GFxValue::unk0C, GASArrayObject::unk38, GFxMovieRoot::unk00, GFxMovieRoot::unk60: GUESS(low)
// Slot01 to Slot1B: GUESS(low); virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxSprite_cf45a0.h"

class GASEnvironment;
class GFxValue;

// The engine's own script value; only references to it are needed here.
class GASValue
{
public:
    std::uint8_t unk00[0x20];  // 00
};

class GFxMovieRoot
{
public:
    // Presumably converts a script value into the GFxValue form (a guess from the call shape).
    void ASValueToGFxValue(GASEnvironment* a_environment, const GASValue& a_source, GFxValue* a_result) const;

    std::uint8_t unk00[0x58];  // 00
    GFxSprite*   timeline;     // 58
    std::uint8_t unk60[0x8];   // 60
};
static_assert(offsetof(GFxMovieRoot, timeline) == 0x58, "the root timeline sits at 0x58");

// The collector header that comes before an object's object part.
class GASRefCountBase
{
public:
    virtual ~GASRefCountBase();  // 00

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GASRefCountBase) == 0x20, "the object part sits at 0x20");

// The object part that a value's data pointer refers to.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00

    std::uint64_t unk08;      // 08
    void*         __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// An array object; its object part sits at 0x20, after the collector header.
class GASArrayObject : public GASRefCountBase, public GASObjectInterface
{
public:
    // Returns the element slot at a signed index.
    GASValue* GetElementPtr(std::int32_t a_index) const { return elements[a_index]; }

    std::uint8_t  unk38[0x38];  // 38
    GASValue**    elements;     // 70
    std::uint32_t size;         // 78
};
static_assert(offsetof(GASArrayObject, elements) == 0x70, "elements offset");
static_assert(offsetof(GASArrayObject, size) == 0x78, "size offset");

class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        bool GetElement(void* a_data, std::uint32_t a_idx, GFxValue* a_val) const;  // compared: 0xcf5820

        GFxMovieRoot* _movieRoot;  // 00
    };

    static constexpr std::uint32_t kUndefined = 0;
    static constexpr std::uint32_t kManagedBitIndex = 6;

    // Whether the value holds a reference that its object interface must give back.
    bool IsManagedValue() const { return ((_type >> kManagedBitIndex) & 1U) != 0; }

    // Gives back a held reference, then marks the value undefined.
    void SetUndefined()
    {
        if (IsManagedValue()) {
            ReleaseManagedValue();
        }
        _type = kUndefined;
    }

    void ReleaseManagedValue();

    ObjectInterface* _objectInterface;  // 00
    std::uint32_t    _type;             // 08
    std::uint32_t    unk0C;             // 0C
    void*            _value;            // 10
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue size");
