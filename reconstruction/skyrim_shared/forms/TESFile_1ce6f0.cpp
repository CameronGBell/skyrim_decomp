// Source exposure: mixed (the public FNV sibling decompilation; the public Fallout 4 sibling only as a resemblance the origin check reports, not opened; the list of a merged header with sources from the private Fallout 4 sibling; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ce6f0 TESFile::DeleteFileList
// Adapted bodies: the steps of DeleteFileList, from the cited sibling body (CC0-1.0); the list functions follow the merged bscore/BSSimpleList_7f6c40.h, which cites the other sources
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfile.cpp:1897
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESFile_1ce6f0.h"

// Deletes the files of a list and empties it.
void TESFile::DeleteFileList(BSSimpleList<TESFile*>* a_files)
{
    AutoMemContext listContext(kFileListContext);
    while (!a_files->IsEmpty()) {
        TESFile* const file = a_files->item;
        {
            AutoMemContext fileContext(kFileContext);
            delete file;
        }
        a_files->RemoveHead(nullptr, nullptr);
    }
}
