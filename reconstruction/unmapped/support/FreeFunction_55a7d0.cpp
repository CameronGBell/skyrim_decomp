// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: the growth step and storage accessors are reused from reconstruction/bscore/BSTArray_3aa130.h (adapted there from the sibling); the append adapts BSTArray::Add of the same header without its room test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x55a7d0 Function55a7d0
// CI hash: 0x55a7d0 ?Function55a7d0@@YAXAEAV?$BSTArray@URecord55a7d0@@VBSTArrayHeapAllocator@@@@IAEBUPoint55a7d0@@MAEBURotation55a7d0@@@Z
// AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h, written out without its room test.
#include "FreeFunction_55a7d0.h"

// Appends a record built from the arguments. It does not test whether the list had room.
// BUG: original writes through the index even when the growth step returns 0xFFFFFFFF.
void Function55a7d0(Records55a7d0& a_list, std::uint32_t a_type, const Point55a7d0& a_position, float a_value, const Rotation55a7d0& a_rotation)
{
    const float          x = a_position.x;
    const float          y = a_position.y;
    const float          z = a_position.z;
    const Rotation55a7d0 rotation = a_rotation;

    const std::uint32_t index = a_list.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_list), a_list.QAllocSize(), sizeof(Record55a7d0));
    Record55a7d0& record = static_cast<Record55a7d0*>(a_list.QBuffer())[index];
    record.position.x = x;
    record.position.y = y;
    record.position.z = z;
    record.type = a_type;
    record.value = a_value;
    record.rotation = rotation;
}
