// Source exposure: mixed (project headers with community declarations and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xd4eca0 Functiond4eca0
// CI hash: 0xd4eca0 ?Functiond4eca0@@YAXPEAUMovie_d4eca0@@PEAUVarsEntry_d4eca0@@PEAULoadStates_d4eca0@@AEBVGString@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "FreeFunction_d4eca0.h"

// Resolve the variable file and pass its contents to the movie.
void Functiond4eca0(Movie_d4eca0* a_movie, VarsEntry_d4eca0* a_entry, LoadStates_d4eca0* a_states, const GString& a_base)
{
    GString text;
    int size = 0;
    if (a_entry->file.GetLength_cfeb40()) {
        Location_d4eca0 location{ Location_d4eca0::kVariables, a_entry->file, a_base };
        GString url;
        a_states->BuildURL(&url, location);
        File_d4eca0* file = a_states->OpenFile(url.GetText(), 0);
        if (file) {
            if (a_entry->target.type == VarsEntry_d4eca0::kObject) {
                if (!file->ReadVariables(&text, &size)) {
                    a_entry->target.DropRefs();
                }
            } else {
                file->ReadVariables(&text, &size);
            }
            file->Release();
        }
    }
    a_movie->SetVariables(a_entry, a_states, text, size);
}
