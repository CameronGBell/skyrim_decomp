// Near miss: 89.27% | register-schedule
// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; project units named in the header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none known.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c52d0 TESObjectCELL::LoadTempData
#include "include/2c52d0/TESObjectCELL_2c52d0.h"

// Reads the cell's temporary references from every file that holds the cell, once, then
// initialises the cell and lets its location and world space know it has loaded.
bool TESObjectCELL::LoadTempData()
{
    if (cellFlags & kHasTempData) {
        return true;
    }

    bool loaded = true;
    const bool locked = PauseIOManager();

    const std::uint32_t fileCount = sourceFiles.array ? sourceFiles.array->size : 0;
    for (std::uint32_t index = 0; index < fileCount; ++index) {
        TESFile* file = GetFile(index)->Duplicate(TESFile::kDuplicateForRead);
        if (file != nullptr && file->IsRecordFileLoaded()) {
            if (!SeekInFile(file) || !LoadTempDataImpl(file)) {
                loaded = false;
            }
        }
    }

    if (locked) {
        g_ioManager331f570->Functionfc70d0();
    }
    cellFlags |= kHasTempData;
    InitItemImpl();
    if (!IsBitSet(formFlags, kSkipLocationLoadBit)) {
        BGSLocation* location = GetLocation();
        if (location) {
            location->LoadLocation();
        }
        if (!(cellFlags & kIsInteriorCell) && worldSpace) {
            worldSpace->largeRefData.AddCell(this);
        }
    }
    Function2c3dc0();
    return loaded;
}
