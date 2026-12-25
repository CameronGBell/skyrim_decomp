// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the position class follows BSTArrayIterator of reconstruction/bsshader/ShadowSceneNode.h and the append is the included array helper.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2531f0 TESRegionDataSound::Function2531f0
// CI hash: 0x2531f0 ?Function2531f0@TESRegionDataSound@@QEAAXPEAUSound@1@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArrayFindAppend_645480.h; the position class from BSTArrayIterator of reconstruction/bsshader/ShadowSceneNode.h.
#include "TESRegionDataSound_2531f0.h"

// Copies the flags and chance onto the first record with the same sound. When no record has that sound,
// appends the given record unless it is null.
// NOTE: original also looks for the record itself before it appends, although a listed record would have been found by its sound.
// BUG: original reads a_sound in the search before it tests it for null.
void TESRegionDataSound::Function2531f0(Sound* a_sound)
{
    bool searching = true;
    for (SoundPosition it = BeginSounds(sounds); searching && EndSounds(sounds) != it; ++it) {
        if ((*it)->sound == a_sound->sound) {
            searching = false;
            (*it)->flags = a_sound->flags;
            (*it)->chance = a_sound->chance;
        }
    }

    if (searching && a_sound) {
        if (BSTArrayFindAppend_645480::Find(sounds, a_sound) == BSTArrayFindAppend_645480::kNotFound) {
            BSTArrayFindAppend_645480::Append(sounds, a_sound);
        }
    }
}
