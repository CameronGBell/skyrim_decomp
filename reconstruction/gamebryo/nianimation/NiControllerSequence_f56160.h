// Source exposure: mixed (community declarations; sibling sources through the included headers; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations after the merged gamebryo/nianimation/NiControllerSequence_f56640.h and NiControllerSequence_f5b6e0.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiInterpolator, NiInterpController, NiControllerSequence: EXE_RTTI STANDIN; the view of NiControllerSequence_f56640.h with a string that can be compared
// InterpArrayItem, IDTag, NiBlendInterpolator, name, arraySize, arrayGrowBy, interpArray, idTagArray, interpolator, interpCtlr, blendInterp, blendIdx, avObjectName, propertyType, ctlrType, ctlrID, interpolatorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NiTPrimitiveSet, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view as in NiControllerSequence_f5b6e0.h
// SequenceString_f56160: GUESS(low) STANDIN; BSFixedString with the comparison that BSFixedString.h does not declare, as BSFixedString129b610.h adds it, and an assignment of its own type
// priority, g_noIndex1a52960: GUESS(low); as in the merged units NiControllerSequence_f56640.h and NiBlendAccumTransformInterpolator_f6b230.h
// IsEmpty, Find, SetCapacity, Add, GetSize, kNotFound, kNoPriority, RemoveEmptyEntries, a_value, a_capacity, a_text, a_rhs, aSize, newData: GUESS(low)
// Adapted bodies: NiTPrimitiveSet::Find, NiTPrimitiveSet::SetCapacity and NiTPrimitiveSet::Add after the merged gamebryo/nianimation/NiControllerSequence_f5b6e0.h (Find, SetCapacity, AddUnique); NiPointer::~NiPointer, NiPointer::operator=, NiPointer::Acquire and NiPointer::Release, run through gamebryo/nimain/NiPointer_f54030.h, from momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0); NiRefObject::IncRefCount and NiRefObject::DecRefCount through gamebryo/nimain/NiRefObject_435d30.h; the steps that move both arrays follow NiControllerSequence::SetArraySize of the merged NiControllerSequence_f56640.cpp (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:751
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitset.inl:63 resembles NiTPrimitiveSet::SetCapacity (as in NiControllerSequence_f5b6e0.h; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c13a30.cpp:58 resembles NiTPrimitiveSet::~NiTPrimitiveSet (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c13a30.cpp:69 resembles NiTPrimitiveSet::Find (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c13a30.cpp:62 resembles NiTPrimitiveSet::Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8009 resembles NiTPrimitiveSet::Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/MemoryManager.h"
#include "bscore/Unlockeac790.h"
#include "bscore/Unlockeaca30.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class NiBlendInterpolator;

// The index that stands for no entry.
extern const std::uint8_t g_noIndex1a52960;  // rva: 0x1a52960

// Arrays come from the engine's allocator. This is the global operator, as in NiControllerSequence_f56640.h.
inline void* operator new[](std::size_t aSize)
{
    return MemoryManager::Instance().Allocate(aSize, 0, false);
}

// A pooled string that can be compared with a text; an unset string equals a null text.
class SequenceString_f56160 : public BSFixedString
{
public:
    bool                   operator==(const char* a_text) const;                 // callee at 0xeb1280
    SequenceString_f56160& operator=(const SequenceString_f56160& a_rhs);        // callee at 0xeb11e0
};

class NiInterpolator : public NiObject
{
};

// Partial view: NiTimeController, which stands between this class and NiObject, is left out.
class NiInterpController : public NiObject
{
};

// A set of plain values in one growing block.
template <class T>
class NiTPrimitiveSet
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    NiTPrimitiveSet() : _data(nullptr), _capacity(0), _size(0) {}
    ~NiTPrimitiveSet() { Unlockeaca30::Functioneaca30(_data); }

    std::uint32_t GetSize() const { return _size; }

    // Returns the place of the value, or kNotFound.
    std::uint32_t Find(T a_value) const
    {
        for (std::uint32_t i = 0; i < _size; ++i) {
            if (_data[i] == a_value) {
                return i;
            }
        }
        return kNotFound;
    }

    // Moves the values to a block with room for a_capacity of them.
    void SetCapacity(std::uint32_t a_capacity)
    {
        if (a_capacity != _capacity) {
            T* newData;
            if (a_capacity > 0) {
                newData = static_cast<T*>(Unlockeac790::Functioneac790(sizeof(T) * a_capacity));
                for (std::uint32_t i = 0; i < _size; ++i) {
                    newData[i] = _data[i];
                }
            } else {
                newData = nullptr;
            }
            Unlockeaca30::Functioneaca30(_data);
            _data = newData;
            _capacity = a_capacity;
        }
    }

    // Adds the value. A full set doubles its room first.
    void Add(T a_value)
    {
        if (_size == _capacity) {
            SetCapacity(_capacity > 0 ? _capacity * 2 : 1);
        }
        _data[_size++] = a_value;
    }

    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

// Partial view of a sequence of animated properties: the members up to the two arrays.
class NiControllerSequence : public NiObject
{
public:
    struct InterpArrayItem
    {
        static constexpr std::uint8_t kNoPriority = 0xFF;

        InterpArrayItem();   // callee at 0xf5af80
        // Releases the two pointers; the image also has it at 0xf5b120.
        ~InterpArrayItem() = default;

        // True when the slot holds nothing.
        bool IsEmpty() const
        {
            return !interpolator && !interpCtlr && !blendInterp && blendIdx == g_noIndex1a52960 && priority == kNoPriority;
        }

        NiPointer<NiInterpolator>     interpolator;  // 00
        NiPointer<NiInterpController> interpCtlr;    // 08
        NiBlendInterpolator*          blendInterp;   // 10
        std::uint8_t                  blendIdx;      // 18
        std::uint8_t                  priority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    struct IDTag
    {
        IDTag();   // callee at 0xf5b430
        // Releases the five strings; the image also has it at 0xf5b0e0.
        ~IDTag() = default;

        // True when none of the names is set.
        bool IsEmpty() const
        {
            return avObjectName == nullptr && propertyType == nullptr && ctlrType == nullptr && ctlrID == nullptr && interpolatorID == nullptr;
        }

        SequenceString_f56160 avObjectName;    // 00
        SequenceString_f56160 propertyType;    // 08
        SequenceString_f56160 ctlrType;        // 10
        SequenceString_f56160 ctlrID;          // 18
        SequenceString_f56160 interpolatorID;  // 20
    };
    static_assert(sizeof(IDTag) == 0x28, "IDTag size");

    // Moves the sequence to arrays without the slots that hold nothing.
    void RemoveEmptyEntries();  // compared: 0xf56160

    BSFixedString    name;         // 10
    std::uint32_t    arraySize;    // 18
    std::uint32_t    arrayGrowBy;  // 1C
    InterpArrayItem* interpArray;  // 20
    IDTag*           idTagArray;   // 28
};
static_assert(offsetof(NiControllerSequence, arraySize) == 0x18, "NiControllerSequence::arraySize offset");
static_assert(offsetof(NiControllerSequence, idTagArray) == 0x28, "NiControllerSequence::idTagArray offset");
