// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations and the public Fallout 4 sibling through FreeFunction_bc5170.h).
// Code origin: adapted from unmapped/support/FreeFunction_bc5170, MIT.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbc52e0 LoadEntry_bc52e0
// Adapted bodies: LoadEntry_bc52e0 follows RequestEntrybc5170 in unmapped/support/FreeFunction_bc5170.cpp, MIT.
#include "FreeFunction_bc52e0.h"

// Load the entry, waiting for a pending request and giving the handle back on failure.
RequestResult LoadEntry_bc52e0(const char* a_path, EntryHandle_bc8c30& a_result, bool a_allowSearch, const RequestArguments_bc8c30& a_arguments)
{
    RequestResult result = kNoPath;
    if (a_path && *a_path) {
        PathBuffer buffer;
        buffer.text = FormatPathecdeb0(buffer.chars, kPathBufferSize, a_path, g_pathPrefix20c5a40);
        if (CanQueue_ecdbb0()) {
            result = static_cast<EntryDatabase_bc8c30*>(Global32045f0::unk)->Request(buffer.text, a_result, a_allowSearch, 1, a_arguments);
            if (result == kPending) {
                result = Wait_bc94a0(static_cast<EntryDatabase_bc8c30*>(Global32045f0::unk), a_result, false);
            }
        } else {
            result = LookupDirect(*static_cast<EntryDatabase_bc8c30*>(Global32045f0::unk), buffer.text, a_result, a_allowSearch, a_arguments);
        }
        if (result != kFound) {
            a_result.Reset();
        }
    }
    return result;
}
