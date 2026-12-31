// Source exposure: mixed (community headers and names of the 2013 linker map through the included EntryDBBase_152e60.h and EntryDBBase_20bd20.h; one name of a sibling source through a merged unit; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, EntryDBBase, Entry, StreamPtr, ErrorCode, LoadEntry, LoadArgs, ReleaseQueueCount, Traits152e60, Traits42e280, OpenStream: from EntryDBBase_20bd20.h and EntryDBBase_152e60.h, labelled there
// Traits, GetStream, DoGetName, rootLocation, data, userData, stream, kNone, kNotExist, kStateOpening: from EntryDBBase_20bd20.h, labelled there
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
// Create: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name only, which the merged bsmain/BSModelDB_fc86e0.h gives to the function of the model database
// CreateResource, result, streamName, a_entry, a_name, a_args, a_state, a_stream, a_data, a_userData: GUESS(low) STANDIN
#pragma once

#include "EntryDBBase_152e60.h"
#include "EntryDBBase_20bd20.h"

namespace BSResource
{
    // Loads an entry's resource from its file. An entry that is only being opened gets its stream here; any other one has it already.
    // compared: 0x20bed0, 0x42e7c0, 0xbc8220, 0xfd4ce0
    template <class Traits>
    ErrorCode EntryDBBase<Traits>::LoadEntry(Entry<Traits>* a_entry, const char* a_name, const LoadArgs<Traits>& a_args, long a_state)
    {
        ErrorCode result = ErrorCode::kNotExist;
        StreamPtr stream;
        if (a_state == Entry<Traits>::kStateOpening) {
            result = OpenStream(a_entry, a_name, rootLocation, stream);
        } else {
            a_entry->GetStream(stream);
        }
        if (stream) {
            BSFixedString streamName;
            if (!a_name && stream->DoGetName(streamName)) {
                a_name = streamName.value;
            }
            Traits::CreateResource(stream, a_name, a_args, *a_entry);
            result = ErrorCode::kNone;
        }
        return result;
    }
}

// guess: the database of models, after the name of the merged function at 0xfc86e0.
struct Traits152e60
{
    static void Create(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits152e60>& a_args, void*& a_data, void*& a_userData);  // callee at 0xfc86e0

    // Makes the resource of an entry out of its file.
    static void CreateResource(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits152e60>& a_args, BSResource::Entry<Traits152e60>& a_entry)
    {
        Create(a_stream, a_name, a_args, a_entry.data, a_entry.userData);
    }
};

// guess: one of the two databases of face geometry.
struct Traits42e280
{
    static void Create(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits42e280>& a_args, void*& a_data);  // callee at 0x427a20

    // Makes the resource of an entry out of its file.
    static void CreateResource(BSResource::StreamPtr& a_stream, const char* a_name, const BSResource::LoadArgs<Traits42e280>& a_args, BSResource::Entry<Traits42e280>& a_entry)
    {
        Create(a_stream, a_name, a_args, a_entry.data);
    }
};
