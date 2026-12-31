// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and the sources named in the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd31c90 GFxASCharacter::GetCharacterHandle
// Adapted bodies: none
#include "GFxASCharacter_d31c90.h"

// Gives the handle of the character, making it when there is none yet. A clip that ignores actions gets a nameless handle that finds nothing.
GFxCharacterHandle* GFxASCharacter::GetCharacterHandle()
{
    if (!handle) {
        GFxMovieRoot* const movie = GetMovieRoot();
        if (GetScriptObjectType() == kMovieClip && IgnoresActions()) {
            GFxCharacterHandle* const created =
                new (movie->heap) GFxCharacterHandle(FindEnvironment()->stringContext.globalContext->GetBuiltin(0), nullptr, nullptr);
            GFxCharacterHandle* const previous = handle;
            if (previous && --previous->refCount <= 0) {
                delete previous;
            }
            handle = created;
            return created;
        }

        const GASString           name = movie->CreateInstanceName();
        GFxCharacterHandle* const created = new (movie->heap) GFxCharacterHandle(name, parentClip, this);
        GFxCharacterHandle* const previous = handle;
        if (previous && --previous->refCount <= 0) {
            delete previous;
        }
        handle = created;
    }
    return handle;
}
