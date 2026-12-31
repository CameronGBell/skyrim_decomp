// Source exposure: mixed (the executable's run-time type information; sibling sources; the pinned image listing; community headers through the included headers and the merged bssystem/EntryDBBase_20bd20.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xfd6400 LookupTexture
// 0xfd8510 BSTextureDB::NiTextureDBForwarded::LookupTexture
// LookupTexture: from bsshader/BSShaderManager_14ec0a0.h, labelled there
// NiTextureDBForwarded::LookupTexture, a_path, a_texture, holder, found: GUESS(low)
#include "NiTextureDBForwarded_fd8510.h"

// Gives the texture of a path if it is loaded already. An unknown path empties a_texture; no path leaves it as it is.
bool LookupTexture(const char* a_path, NiPointer<NiTexture>& a_texture)
{
    bool found = false;
    if (a_path && *a_path) {
        TextureEntryHolder_fd6990 holder;
        found = TextureDBFind(a_path, holder.entry);
        a_texture = found ? holder.entry->data : NiPointer<NiTexture>();
    }
    return found;
}

// Hands the request on to the texture database.
bool BSTextureDB::NiTextureDBForwarded::LookupTexture(const char* a_path, NiPointer<NiTexture>& a_texture)
{
    return ::LookupTexture(a_path, a_texture);
}
