// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd44890 GFxMovieRoot::AdvanceCharacters
// CI hash: 0xd44890 ?AdvanceCharacters@GFxMovieRoot@@QEAAX_NM@Z
// Adapted bodies: none
#include "GFxMovieRoot_d44890.h"

// Advances the characters that are due, from the optimized list or, when that is out of date, from the whole play list.
void GFxMovieRoot::AdvanceCharacters(bool a_nextFrame, float a_framePos)
{
    if (IsOptimizedListDirty()) {
        optimizedListHead = nullptr;
        optimizedListDirty = 0;

        GFxASCharacter* next;
        for (GFxASCharacter* character = playListHead; character; character = next) {
            character->rebuildMark = 0;
            next = character->playNext;
            character->optimizedPlayNext = nullptr;
            if (character->IsLoaded()) {
                if (character->CheckAdvanceStatus(false) == 1) {
                    character->AddToOptimizedPlayList(this);
                }
                if (a_nextFrame || character->IsOptimized()) {
                    character->AdvanceFrame(a_nextFrame, a_framePos);
                }
            }
        }
    } else {
        GFxASCharacter* next;
        for (GFxASCharacter* character = optimizedListHead; character; character = next) {
            next = character->optimizedPlayNext;
            if (character->IsLoaded() && (a_nextFrame || character->IsOptimized())) {
                character->AdvanceFrame(a_nextFrame, a_framePos);
            }
        }
    }
}
