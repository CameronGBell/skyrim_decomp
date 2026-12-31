// Source exposure: mixed (the pinned image listing; community declarations from CommonLibSSE-NG through the adapted unit of 0x25c640; community declarations and CrashLogger PDB names through skyrim_shared/forms/TESObjectANIO_27b620.h, BGSMenuIcon_3230f0.h, TESFile_262b20.h, bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x25c640 (skyrim_shared/forms/BGSApparatus_25c640.cpp), which is MIT because of its CommonLibSSE-NG declarations; this unit carries the same licence line
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27b750 TESObjectANIO::Load
// CI hash: 0x27b750 ?Load@TESObjectANIO@@UEAA_NPEAVTESFile@@@Z
// Labels: in the header.
// Adapted bodies: TESObjectANIO::Load, adapted from BGSApparatus::Load (0x25c640) in skyrim_shared/forms/BGSApparatus_25c640.cpp of this repository.
#include "TESObjectANIO_27b750.h"

// Reads the subrecords of an animated object: scripts, editor ID, bounds, model, texture swaps and the unload event name.
bool TESObjectANIO::Load(TESFile* a_mod)
{
    // Only a record of an animated object is read.
    if (static_cast<FormType>(a_mod->GetFormType()) != FormType::AnimatedObject) {
        return false;
    }
    PrepareLoad(*a_mod);
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kEDID: {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* const editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kMODD:
        case kMODL:
        case kMODT:
        case kMOSD:
            TESModel::LoadSubrecord(this, a_mod);
            break;
        case kMODS: {
            const std::uint32_t size = a_mod->GetChunkSize();
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* const data = buffer.QPtr();
            a_mod->ReadData(data, size);
            TESModelTextureSwap::LoadTextureSwaps(this, data, size, a_mod->formVersion);
            break;
        }
        case kBNAM: {
            char name[kEventNameSize];
            name[0] = 0;
            a_mod->ReadData(name, sizeof(name));
            if (name[0]) {
                unloadEventName = name;
            }
            break;
        }
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
