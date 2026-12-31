// Source exposure: mixed (community headers and names of the 2013 linker map through the included EntryDBBase_20bed0.h and EntryDBBase_20bd20.h; one name of a sibling source through a merged unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, EntryDBBase, Entry, StreamPtr, ErrorCode, LoadEntry, LoadArgs, Traits509070, data: from EntryDBBase_20bd20.h and EntryDBBase_152e60.h, labelled there
// Create: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, which the merged bsmain/BSModelDB_fc86e0.h gives to the function of the model database
// CreateResource, a_stream, a_name, a_args, a_data, a_entry: GUESS(low) STANDIN
#pragma once

#include "EntryDBBase_20bd20.h"
#include "EntryDBBase_20bed0.h"

// guess: the database of textures.
struct Traits509070
{
    static void Create(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits509070>& a_args, void*& a_data);  // callee at 0xfd5c30

    // Makes the resource of an entry out of its file.
    static void CreateResource(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits509070>& a_args, BSResource::Entry<Traits509070>& a_entry)
    {
        Create(a_stream, a_name, a_args, a_entry.data);
    }
};
