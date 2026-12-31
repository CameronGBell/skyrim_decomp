// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; iterator and array growth follow the cited CommonLibSSE-NG headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xde97c0 Functionde97c0
// Adapted bodies: FontTable_de97c0::Begin, Iterator::Next, Iterator::IsAtEnd follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398-409, 42-50, 66-69 (MIT); FontArray_de97c0::ResizeNoConstruct follows include/RE/G/GArrayDataBase.h:82-96 (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_de97c0.h"

// Copies every cached font entry into the output list while holding the cache lock.
void Functionde97c0(FontCache_de97c0* a_self, FontList_de97c0* a_out)
{
    GLock::Locker locker(&a_self->lock);
    for (FontTable_de97c0::Iterator it = a_self->fonts.Begin(); !it.IsAtEnd(); it.Next()) {
        GPtr<FontEntry_de97c0> entry = GPtr<FontEntry_de97c0>::Adopt(new (a_out) FontEntry_de97c0());
        entry->name = it->name;
        entry->flags = it->flags;
        a_out->entries.PushBack(entry);
    }
}
