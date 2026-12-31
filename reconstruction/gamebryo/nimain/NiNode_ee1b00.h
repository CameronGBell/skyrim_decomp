// Source exposure: mixed (community declarations; FNV and Fallout 4 sibling sources through the cited merged units; CrashLogger PDB names; the pinned image listing).
// Code origin: declarations; the bodies follow the sources named under Adapted bodies, the others are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTArray::SetAt, from the merged gamebryo/nimain/NiTArray_3fa4e0.h, whose sources are cited there; NiTArray::Add and the scan of NiTArray::AddFirstEmpty, from the merged gamebryo/nimain/NiNode_ee1330.h, whose sources are cited there.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_8_f4.cpp:339 resembles NiTArray::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bshavok/bhkcollisionobject_h_unit_o2_variant.cpp:626 resembles NiTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nistream.cpp:3785 resembles NiTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b90000_8_f4.cpp:374 resembles NiTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTArray, NiTNewInterface, NiTObjectArray: STANDIN EXE_RTTI; declared again because no merged array has both the setter with its shared empty entry and the two members that add an element
// NiAVObject, NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flat views, the classes between NiAVObject and NiRefObject are left out
// NiNode::AttachChild, NiNode::children, NiAVObject::parent, NiAVObject::parentIndex, a_child, a_firstAvail: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTArray::SetAt, NiTArray::SetSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as labelled in NiTArray_3fa4e0.h
// NiTArray::Add: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as labelled in NiNode_ee1330.h
// NiAVObject::SetParent: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTArray::AddFirstEmpty, a_size, a_index, a_element, null, index, i, unk010: GUESS(low)
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// a_parent, unk03C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPointer.h"

class NiNode;

// The allocation policy of the engine's object arrays; only its name is used.
template <class T>
class NiTNewInterface;

// An engine array that can have gaps. _freeIdx is one past the last place in use, _size the number of places that are
// not empty.
template <class T, class Allocator>
class NiTArray
{
public:
    virtual ~NiTArray();  // 00

    void SetSize(std::uint32_t a_size);  // external: 0x2d6180

    // Writes one entry and keeps the count of entries that are not empty. The callers here use the copy at 0xee3840.
    void SetAt(std::uint32_t a_index, const T& a_element)  // callee at 0xee3840
    {
        static const T null;  // one empty entry for every call
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != null) {
                ++_size;
            }
        } else if (a_element != null) {
            if (_data[a_index] == null) {
                ++_size;
            }
        } else if (_data[a_index] != null) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    // Puts an element behind the last place in use and returns its index.
    std::uint32_t Add(const T& a_element)
    {
        const std::uint32_t index = _freeIdx;
        if (index >= _capacity) {
            SetSize(index + _growthSize);
        }
        SetAt(index, a_element);
        return index;
    }

    // Puts an element into the first gap, or behind the last place in use when there is none, and returns its index.
    std::uint32_t AddFirstEmpty(const T& a_element)
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            if (_data[i] == T()) {
                _data[i] = a_element;
                ++_size;
                return i;
            }
        }
        const std::uint32_t index = _freeIdx;
        if (index >= _capacity) {
            SetSize(index + _growthSize);
        }
        SetAt(index, a_element);
        return index;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
};

// An object of the scene graph.
class NiAVObject : public NiRefObject
{
public:
    void SetParent(NiNode* a_parent);  // external: 0xee0ef0

    std::uint8_t  unk010[0x20];  // 010
    NiNode*       parent;        // 030
    std::uint32_t parentIndex;   // 038
    std::uint8_t  unk03C[0xD4];  // 03C
};
static_assert(offsetof(NiAVObject, parentIndex) == 0x38, "NiAVObject::parentIndex offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// An object of the scene graph that has children.
class NiNode : public NiAVObject
{
public:
    // Slot 35 of the class's virtual table; this flat view leaves the table out.
    void AttachChild(NiAVObject* a_child, bool a_firstAvail);

    NiTObjectArray<NiPointer<NiAVObject>> children;  // 110
};
static_assert(offsetof(NiNode, children) == 0x110, "NiNode::children offset");
static_assert(sizeof(NiNode) == 0x128, "NiNode size");
