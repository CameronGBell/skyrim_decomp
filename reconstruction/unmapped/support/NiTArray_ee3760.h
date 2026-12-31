// Source exposure: mixed (the pinned image listing; community declarations; the image's run-time type information; the counted pointer of the included merged header; gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h, labelled there).
// Code origin: explicit instantiation of the member in NiTArray_ee3760.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArray_ee3760, TAlloc, RemoveAt, a_index, element, last: GUESS(low); our names; the array has the layout of the engine's object arrays
// NiTMallocInterface, NiTNewInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject, NiControllerSequence: EXE_RTTI; which array holds which class: NiNode_ee1f20.h (0xee3760), DeferredReleaseQueue_eec730.h (0xeecad0), NiControllerManager_f4f100.h (0xf53ca0), BSPSysArrayEmitter_fe1390.h (0xfe1e70)
// NiPointer, NiRefObject, NiObject: from gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h, labelled there
// NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h"

// The two allocation policies that the engine's arrays are written with; only their names are used.
template <class T>
class NiTMallocInterface;
template <class T>
class NiTNewInterface;

// Partial views of the two element classes; only the counted base is used here. NiAVObject is the element of a scene
// node's children and of a particle emitter's objects, NiControllerSequence that of the controller manager's sequences,
// as merged units declare these arrays.
class NiAVObject : public NiObject
{
};

class NiControllerSequence : public NiObject
{
};

// A merged header has this array with RemoveAt marked external at 0xee3760, beside a counted pointer of its own that
// differs from the one used here.
//
// An array of counted pointers that keeps the number of entries in use apart from the entries that hold an object.
template <class T, class TAlloc>
class NiTArray_ee3760
{
public:
    virtual ~NiTArray_ee3760();  // 00

    // Takes the object at a_index out of the array and returns it, or returns an empty pointer past the
    // last entry in use. Removing the last entry in use shrinks that range by one.
    T RemoveAt(std::uint32_t a_index)
    {
        if (a_index >= _freeIdx) {
            return T();
        }
        T element = _data[a_index];
        _data[a_index] = T();
        if (element != T()) {
            --_size;
        }
        const std::uint16_t last = _freeIdx - 1;
        if (a_index == last) {
            --_freeIdx;
        }
        return element;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTArray_ee3760<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>) == 0x18, "NiTArray_ee3760 size");
