// Source exposure: mixed (community headers; public Fallout 4, Fallout 3 and New Vegas siblings through project headers; the pinned image listing).
// Code origin: original file cleanup with the scatter table iteration and removal adapted from bscore/BSTScatterTable436e90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d0240 ReleaseTempIDs_1d0240
// Adapted bodies: removal and iteration in the header follow bscore/BSTScatterTable436e90.h and momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1d0240.h"

// Drop this file's temporary form IDs and release the shared map when its last owner leaves.
void ReleaseTempIDs_1d0240(TESFile* file)
{
    AutoMemContext context(kFileContext);
    if (file->recordFlags & TESFile::kTempIDOwner) {
        file->recordFlags &= ~TESFile::kTempIDOwner;
        if (--TESFile::iOwnerFileCount == 0) {
            delete TESFile::pOwnedTempIDMap;
            TESFile::pOwnedTempIDMap = nullptr;
        } else {
            auto position = TempIDIterator_1d0240::Begin(TESFile::pOwnedTempIDMap->table);
            while (position.entry != TempIDIterator_1d0240::End(TESFile::pOwnedTempIDMap->table)) {
                if (position.Owner() == file) {
                    position.Remove(TESFile::pOwnedTempIDMap->table);
                } else {
                    ++position;
                }
            }
        }
    }
}
