// Near miss: 34.91% | inline-set
// Source exposure: mixed (the pinned image listing and its RTTI names; through bscore/BSStringT_10d710.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dfa30 TESBipedModelForm::MakeFemaleModelPath
// CI hash: 0x1dfa30 ?MakeFemaleModelPath@TESBipedModelForm@@SAXPEBDAEAV?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@@Z
// Adapted bodies: none known.
#include "include/1dfa30/TESBipedModelForm_1dfa30.h"

#include <cstring>

// Leaves the result empty unless the path holds the male folder; then the result is the path with the female folder.
void TESBipedModelForm::MakeFemaleModelPath(const char* a_malePath, BSStringT<char, -1, DynamicMemoryManagementPol>& a_femalePath)
{
    a_femalePath.Set(nullptr);
    if (a_malePath && *a_malePath) {
        char path[0x104];
        strcpy_s(path, sizeof(path), a_malePath);
        char* folder = std::strstr(path, kMaleFolder17f90e0);
        if (folder) {
            folder[1] = kFemaleFolderLetter;
            a_femalePath.Set(path);
        }
    }
}
