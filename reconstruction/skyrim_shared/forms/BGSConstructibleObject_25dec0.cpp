// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25dec0 BGSConstructibleObject::Load
// CI hash: 0x25dec0 ?Load@BGSConstructibleObject@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// BGSConstructibleObject::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kBNAM, kCNAM, kCNTO, kCOCT, kCOED, kCTDA, kEDID, kNAM1, kOBND, kVMAD, chunkID, buffer, context, editorID, formID, containerContext, count, entries, entry, extra: GUESS(low)
#include "BGSConstructibleObject_25dec0.h"

#include <cstring>

constexpr std::int32_t kBNAM = 0x4D414E42;  // four letters, first one lowest
constexpr std::int32_t kCNAM = 0x4D414E43;  // four letters, first one lowest
constexpr std::int32_t kCNTO = 0x4F544E43;  // four letters, first one lowest
constexpr std::int32_t kCOCT = 0x54434F43;  // four letters, first one lowest
constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest
constexpr std::int32_t kCTDA = 0x41445443;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kNAM1 = 0x314D414E;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// Reads the recipe subrecords: editor ID, scripts, bounds, conditions, the needed items, the made item, the workbench
// keyword and the number of items made.
bool BGSConstructibleObject::Load(TESFile* a_mod)
{
    PrepareLoad(*a_mod);
    SetInitialized(false);

    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        switch (chunkID) {
        case kEDID:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            char* editorID = static_cast<char*>(buffer.QPtr());
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(editorID);
            break;
        }
        case kVMAD:
            LoadScriptData(a_mod);
            break;
        case kOBND:
            LoadObjectBound(a_mod);
            break;
        case kCTDA:
            conditions.LoadConditions(a_mod);
            break;
        case kCOCT:
        case kCNTO:
        case kCOED:
        {
            // the number of needed items, one item, or the owner data of the item read last
            AutoMemContext containerContext(kContainerMemoryContext);
            switch (a_mod->GetCurrentSubRecordType()) {
            case kCOCT:
            {
                std::uint32_t count = 0;
                a_mod->ReadData(&count, sizeof(count));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(count);
                }
                const std::uint32_t entries = count;
                if (entries != 0 && !requiredItems.pContainerObjectsA) {
                    requiredItems.pContainerObjectsA = new ContainerSlot1e0610[entries];
                    std::memset(requiredItems.pContainerObjectsA, 0, entries * sizeof(ContainerSlot1e0610));
                    requiredItems.uiNumContainerObjects = entries;
                }
                break;
            }
            case kCNTO:
            {
                CONTAINER_OBJECT_FILE entry = {};
                a_mod->ReadData(&entry, sizeof(entry));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(entry.objectID);
                    ByteOrder::Swap(entry.count);
                }
                g_lastContainerObject31a5438 = requiredItems.AddObject(&entry);
                break;
            }
            case kCOED:
                if (g_lastContainerObject31a5438) {
                    ContainerItemExtra* extra = new ContainerItemExtra;
                    g_lastContainerObject31a5438->extra = extra;
                    extra->Load(a_mod);
                    g_lastContainerObject31a5438 = nullptr;
                }
                break;
            }
            break;
        }
        case kCNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(createdItem, formID);
            break;
        }
        case kBNAM:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(benchKeyword, formID);
            break;
        }
        case kNAM1:
            // a subrecord that is too short leaves the number as it was, so it is turned around twice
            if (a_mod->isBigEndian && a_mod->GetChunkSize() < sizeof(numConstructed)) {
                ByteOrder::Swap(numConstructed);
            }
            a_mod->ReadData(&numConstructed, sizeof(numConstructed));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(numConstructed);
            }
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
