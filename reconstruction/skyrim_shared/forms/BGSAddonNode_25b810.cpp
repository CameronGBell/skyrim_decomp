// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations, CrashLogger PDB names, sibling sources and solved units through skyrim_shared/forms/TESObjectBOOK_280760.h, TESBoundObject_3c8410.h, TESForm_262b20.h, TESFile_262b20.h, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h and bscore/ByteOrder.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x27b750 (skyrim_shared/forms/TESObjectANIO_27b750.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25b810 BGSAddonNode::Load
// CI hash: 0x25b810 ?Load@BGSAddonNode@@UEAA_NPEAVTESFile@@@Z
// Labels: in the header.
// Adapted bodies: BGSAddonNode::Load, adapted from TESObjectANIO::Load (0x27b750) in skyrim_shared/forms/TESObjectANIO_27b750.cpp of this repository.
#include "BGSAddonNode_25b810.h"

// Reads the subrecords of an addon node: bounds, editor ID, scripts, node number, model, texture swaps, sound and particle data.
bool BGSAddonNode::Load(TESFile* a_mod)
{
    // Only a record of an addon node is read.
    if (static_cast<FormType>(a_mod->GetFormType()) != FormType::AddonNode) {
        return false;
    }
    PrepareLoad(*a_mod);
    while (const std::int32_t chunk = a_mod->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kEDID: {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* const editorID = static_cast<char*>(buffer.QPtr());
            // ReadData copies no more than the chunk holds; a chunk longer than the limit is cut off and ends in a zero.
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kDATA:
            a_mod->ReadData(&index, sizeof(index));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(index);  // the file keeps its numbers in the other byte order
            }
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
            void* const textureData = buffer.QPtr();
            a_mod->ReadData(textureData, size);
            TESModelTextureSwap::LoadTextureSwaps(this, textureData, size, a_mod->formVersion);
            break;
        }
        case kSNAM: {
            std::uint32_t soundID = 0;
            a_mod->ReadData(&soundID, sizeof(soundID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(soundID);
            }
            soundFormID = soundID;  // the sound as the file names it
            break;
        }
        case kDNAM:
            a_mod->ReadData(&data, sizeof(data));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(data.masterParticleCap);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
