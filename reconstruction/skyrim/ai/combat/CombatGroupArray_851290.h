// Source exposure: mixed (the image's run-time type information; the pinned image listing; a resembling sibling source, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatGroup, NiTArray, NiTMallocInterface: EXE_RTTI; the type information spells the array NiTArray<CombatGroup*, NiTMallocInterface<CombatGroup*>>
// CombatGroupArray_851290, CombatGroupArray_851290::Function8514f0, CombatGroupArray_851290::groups, NiFreeStorage, NiTArray::data, NiTArray::unk10, a_memory: GUESS(low); the names of the merged unit gamebryo/nimain/NiFormArray_317ec0.h for the last four
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nivbset.cpp:447 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatGroup;

void NiFreeStorage(void* a_memory);  // compared callee: 0xeaca30

template <class T>
class NiTMallocInterface;

template <class T, class ALLOC>
class NiTArray
{
public:
    virtual ~NiTArray() { NiFreeStorage(data); }

    T*            data;   // 08
    std::uint64_t unk10;  // 10
};

struct CombatGroupArray_851290
{
    ~CombatGroupArray_851290();  // compared: 0x851290

    void Function8514f0();  // compared callee: 0x8514f0

    NiTArray<CombatGroup*, NiTMallocInterface<CombatGroup*>> groups;  // 00
};
static_assert(sizeof(CombatGroupArray_851290) == 0x18, "CombatGroupArray_851290 size");
