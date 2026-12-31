// Source exposure: mixed (the pinned image listing; through BGSSaveLoadFileEntry_6149f0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and the image's RTTI).
// Code origin: written from the pinned image listing, with the body of the callee 0x6149f0 (skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0)
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadFileEntry_614900: STANDIN GUESS(low); a view of BGSSaveLoadFileEntry
// BGSSaveLoadFileEntry_614900::Function614900: GUESS(low)
// Adapted bodies: BGSSaveLoadFileEntry::PopulateFileEntryData, from its own unit, 0x6149f0 (skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0)
#pragma once

#include "../../skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h"

// The function at 0x6149f0, which is expanded in the compared function.
inline void BGSSaveLoadFileEntry::PopulateFileEntryData()
{
    if (populateState == 0) {
        std::unique_ptr<SaveFileReader6149f0> reader = g_saveLoadManager3223e60->OpenSaveFile622390(fileName.chars, 0, 0);
        if (!reader) {
            unreadable = true;
            return;
        }
        reader->ReadEntry61ee40(this);
        if (BSWin32SaveDataSystemUtility::IsUserSave159ac20(fileName.chars)) {
            shownName.Copy(fileName);
        }
        populateState = 2;
    }
}

// The merged class does not declare this function.
class BGSSaveLoadFileEntry_614900 : public BGSSaveLoadFileEntry
{
public:
    // Reads the header of the file if that has not happened yet; returns whether the file is unreadable.
    bool Function614900();  // compared: 0x614900
};
