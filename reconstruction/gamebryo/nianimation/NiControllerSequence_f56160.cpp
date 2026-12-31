// Source exposure: mixed (community declarations; sibling sources through the included headers; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; the steps that move the arrays follow the merged gamebryo/nianimation/NiControllerSequence_f56640.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf56160 NiControllerSequence::RemoveEmptyEntries
// CI hash: 0xf56160 ?RemoveEmptyEntries@NiControllerSequence@@QEAAXXZ
// Adapted bodies: NiTPrimitiveSet::Find, NiTPrimitiveSet::SetCapacity and NiTPrimitiveSet::Add after the merged gamebryo/nianimation/NiControllerSequence_f5b6e0.h (Find, SetCapacity, AddUnique); NiPointer::~NiPointer, NiPointer::operator=, NiPointer::Acquire and NiPointer::Release, run through gamebryo/nimain/NiPointer_f54030.h, from momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0); NiRefObject::IncRefCount and NiRefObject::DecRefCount through gamebryo/nimain/NiRefObject_435d30.h; the steps that move both arrays follow NiControllerSequence::SetArraySize of the merged NiControllerSequence_f56640.cpp (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_3_f4.cpp:751
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitset.inl:63 resembles NiTPrimitiveSet::SetCapacity (as in NiControllerSequence_f5b6e0.h; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c13a30.cpp:58 resembles NiTPrimitiveSet::~NiTPrimitiveSet (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c13a30.cpp:69 resembles NiTPrimitiveSet::Find (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c13a30.cpp:62 resembles NiTPrimitiveSet::Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8009 resembles NiTPrimitiveSet::Add (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "NiControllerSequence_f56160.h"

// Notes the slots that hold nothing, allocates both arrays anew without them and frees the old arrays.
void NiControllerSequence::RemoveEmptyEntries()
{
    NiTPrimitiveSet<std::uint32_t> empty;
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        if (interpArray[i].IsEmpty() && idTagArray[i].IsEmpty()) {
            empty.Add(i);
        }
    }
    const std::uint32_t newSize = arraySize - empty.GetSize();
    InterpArrayItem*    items = new InterpArrayItem[newSize];
    IDTag*              tags = new IDTag[newSize];
    for (std::uint32_t i = 0, next = 0; i < arraySize; ++i) {
        if (empty.Find(i) == NiTPrimitiveSet<std::uint32_t>::kNotFound) {
            items[next] = interpArray[i];
            tags[next] = idTagArray[i];
            ++next;
        }
    }
    delete[] interpArray;
    delete[] idTagArray;
    arraySize = newSize;
    interpArray = items;
    idTagArray = tags;
}
