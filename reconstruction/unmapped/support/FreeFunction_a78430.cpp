// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in FreeFunction_a78430.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa78430 Functiona78430

#include "FreeFunction_a78430.h"

// Copy-assigns two strings, a flag, and a deep-copied array of heap entries.
Obj_a78430* Functiona78430(Obj_a78430* a_self, const Obj_a78430* a_rhs)
{
    a_self->str00.Copy_eb11e0(a_rhs->str00);
    a_self->str08.Copy_eb11e0(a_rhs->str08);
    a_self->flag10 = a_rhs->flag10;

    for (std::uint32_t i = 0u; i < a_self->entries18.QSize(); ++i) {
        Entry_a78430* const entry = a_self->entries18.QItems()[i];
        if (entry != nullptr) {
            delete entry;
        }
    }

    BSTArray<Entry_a78430*, BSTArrayHeapAllocator>& entries = a_self->entries18;
    if (entries.QBuffer() != nullptr) {
        DeallocateHeap_a78430(&entries);
        entries.iSize = 0u;
    }

    for (std::uint32_t i = 0u; i < a_rhs->entries18.QSize(); ++i) {
        Entry_a78430* const copy = new Entry_a78430(*a_rhs->entries18.QItems()[i]);
        entries.AddUnchecked(copy);
    }

    return a_self;
}
