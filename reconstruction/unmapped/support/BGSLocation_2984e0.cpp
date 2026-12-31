// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; community declarations and the sources of the headers that BGSLocation_2984e0.h includes, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2984e0 BGSLocation::Load
// CI hash: 0x2984e0 ?Load@BGSLocation@@UEAA_NPEAVTESFile@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14037dbc0.cpp
// Adapted bodies: BGSLocation::Load, from src/f4global/f4g_14037dbc0.cpp there; the helpers it calls are written for this unit
#include "BGSLocation_2984e0.h"

// Reads the record of a location: one sub-record after the other, each into the part of the location it belongs to.
bool BGSLocation::Load(TESFile* a_file)
{
    AutoMemContext loadContext(0x6B);
    std::uint32_t id = 0;
    if (a_file->GetFormType() != 0x68) {
        return false;
    }
    if (HasFlag(3) && GetFileForForm(this, -1)) {
        std::uint32_t count = QSize(uniqueNPCs);
        for (std::uint32_t i = 0; i < count; ++i) {
            BGSLocation*& editorLoc = uniqueNPCs[i].editorLoc;
            if (editorLoc) {
                FormIDStorage::Store(editorLoc, editorLoc->formID);
            }
        }
    }
    PrepareLoad(*a_file);
    SetInitialized(false);
    if (a_file == GetMasterFile(this)) {
        fileOffset = a_file->fileOffset;
    }

    while (std::int32_t chunk = a_file->GetCurrentSubRecordType()) {
        switch (chunk) {
        case kEDID: {
            AutoMemContext editorContext(0x65);
            AutoScrapBuffer scrap(a_file->actualChunkSize, 8);
            char* name = ScrapArray<char>(scrap);
            a_file->ReadData(name, 0x200);  // NOTE: the original reads with this fixed limit, whatever the size of the chunk
            SetFormEditorID(name);
            break;
        }
        case kFULL:
            TESFullName::LoadFullNameChunk(this, a_file);
            break;
        case kKSIZ:
            LoadKeywords(a_file);
            break;
        case kOBND:
            LoadObjectBound(a_file);
            break;
        case kVMAD:
            LoadScriptData(a_file);
            break;
        case kPNAM:
            id = 0;
            ReadValue(a_file, id);
            FormIDStorage::Store(parentLoc, id);
            break;
        case kFNAM:
            id = 0;
            ReadValue(a_file, id);
            FormIDStorage::Store(unreportedCrimeFaction, id);
            break;
        case kNAM1:
            id = 0;
            ReadValue(a_file, id);
            FormIDStorage::Store(musicType, id);
            break;
        case kMNAM:
            id = 0;
            ReadValue(a_file, id);
            worldLocMarker = id;
            break;
        case kNAM0:
            id = 0;
            ReadValue(a_file, id);
            horseLocMarker = id;
            break;
        case kRNAM:
            ReadValue(a_file, worldLocRadius);
            break;
        case kACPR: {
            if (!overrideData) {
                overrideData = new OverrideData;
            }
            OverrideData* overrides = overrideData;
            std::uint32_t count = static_cast<std::uint32_t>(a_file->actualChunkSize / sizeof(UnloadedRefData));
            if (count) {
                AutoScrapBuffer scrap(count * sizeof(UnloadedRefData), 8);
                UnloadedRefData* refs = ScrapArray<UnloadedRefData>(scrap);
                a_file->ReadData(refs, count * sizeof(UnloadedRefData));
                if (a_file->IsBigEndian()) {
                    for (std::uint32_t i = 0; i < count; ++i) {
                        UnloadedRefData& ref = refs[i];
                        ByteOrder::Swap(ref.refID);
                        ByteOrder::Swap(ref.parentSpaceID);
                        ByteOrder::Swap(ref.cellKey);
                    }
                }
                ReserveAdditional(overrides->addedData, count);
                for (std::uint32_t i = 0; i < count; ++i) {
                    refs[i].AddCompileIndex(a_file);
                    overrides->addedData.Add(refs[i]);
                }
            }
            break;
        }
        case kRCPR: {
            if (!overrideData) {
                overrideData = new OverrideData;
            }
            OverrideData* overrides = overrideData;
            std::uint32_t count = a_file->actualChunkSize >> 2;
            if (count) {
                AutoScrapBuffer scrap(count * sizeof(std::uint32_t), 8);
                std::uint32_t* ids = ScrapArray<std::uint32_t>(scrap);
                a_file->ReadWords1d8e30(ids, count);
                for (std::uint32_t i = 0; i < count; ++i) {
                    AddFormCompileIndex(ids[i], a_file);
                    overrides->removedData.SetAt(ids[i], ids[i]);
                }
            }
            break;
        }
        case kACUN:
        case kLCUN: {
            std::uint32_t count = a_file->actualChunkSize / 12;
            UniqueNPCData* data = static_cast<UniqueNPCData*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(count * sizeof(UniqueNPCData), 8));
            {
                FormChunkReader29ec80 stream(a_file);
                for (std::uint32_t i = 0; i < count; ++i) {
                    stream.ReadReference(data[i].npc);
                    stream.ReadWord(data[i].refID);
                    stream.ReadReference(data[i].editorLoc);
                }
            }
            BSTArray<UniqueNPCData>& list = uniqueNPCs;
            ReserveAdditional(list, count);
            for (std::uint32_t i = 0; i < count; ++i) {
                ResolveForm(data[i].npc, this);
                if (data[i].npc) {
                    AddFormCompileIndex(data[i].refID, a_file);
                    list.Add(data[i]);
                }
            }
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(data);
            break;
        }
        case kRCUN: {
            std::uint32_t size = a_file->actualChunkSize;
            std::uint32_t count = size >> 2;
            AutoScrapBuffer scrap(size, 8);
            std::uint32_t* ids = ScrapArray<std::uint32_t>(scrap);
            a_file->ReadWords1d8e30(ids, count);
            for (std::uint32_t i = 0; i < count; ++i) {
                AddFormCompileIndex(ids[i], a_file);
                TESNPC* npc;
                FormIDStorage::Store(npc, ids[i]);
                ResolveForm(npc, this);
                if (npc) {
                    for (std::uint32_t j = 0; j < QSize(uniqueNPCs); ++j) {
                        if (uniqueNPCs[j].npc == npc) {
                            uniqueNPCs.Remove(j, 1);
                            break;
                        }
                    }
                }
            }
            break;
        }
        case kACSR:
        case kLCSR: {
            std::uint32_t count = a_file->actualChunkSize >> 4;
            SpecialRefData* data = static_cast<SpecialRefData*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(count * sizeof(SpecialRefData), 8));
            {
                FormChunkReader29ec80 stream(a_file);
                for (std::uint32_t i = 0; i < count; ++i) {
                    stream.ReadReference(data[i].type);
                    stream.ReadWord(data[i].refID);
                    stream.ReadWord(data[i].parentSpaceID);
                    stream.ReadWord(data[i].cellKey);
                }
            }
            BSTArray<SpecialRefData>& list = specialRefs;
            ReserveAdditional(list, count);
            for (std::uint32_t i = 0; i < count; ++i) {
                ResolveForm(data[i].type, this);
                if (data[i].type) {
                    AddFormCompileIndex(data[i].parentSpaceID, a_file);
                    AddFormCompileIndex(data[i].refID, a_file);
                    list.Add(data[i]);
                }
            }
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(data);
            break;
        }
        case kRCSR: {
            std::uint32_t size = a_file->actualChunkSize;
            std::uint32_t count = size >> 2;
            AutoScrapBuffer scrap(size, 8);
            std::uint32_t* ids = ScrapArray<std::uint32_t>(scrap);
            a_file->ReadWords1d8e30(ids, count);
            for (std::uint32_t i = 0; i < count; ++i) {
                AddFormCompileIndex(ids[i], a_file);
                for (std::uint32_t j = 0; j < QSize(specialRefs); ++j) {
                    if (specialRefs[j].refID == ids[i]) {
                        specialRefs.Remove(j, 1);
                        break;
                    }
                }
            }
            break;
        }
        case kACEC:
        case kLCEC: {
            std::uint32_t count = a_file->actualChunkSize >> 2;
            if (count > 1) {
                std::uint32_t* words = static_cast<std::uint32_t*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(count * sizeof(std::uint32_t), 8));
                a_file->ReadWords1d8e30(words, count);
                AddFormCompileIndex(words[0], a_file);
                TESWorldSpace* world = LookupWorldSpace(words[0]);
                if (world) {
                    for (std::uint32_t i = 1; i < count; ++i) {
                        world->SetLocationForCellKey(words[i], this);
                    }
                }
                GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(words);
            }
            break;
        }
        case kRCEC: {
            std::uint32_t size = a_file->actualChunkSize;
            std::uint32_t count = size >> 2;
            if (count > 1) {
                AutoScrapBuffer scrap(size, 8);
                std::uint32_t* words = ScrapArray<std::uint32_t>(scrap);
                a_file->ReadWords1d8e30(words, count);
                AddFormCompileIndex(words[0], a_file);
                TESWorldSpace* world = LookupWorldSpace(words[0]);
                if (world) {
                    for (std::uint32_t i = 1; i < count; ++i) {
                        world->SetLocationForCellKey(words[i], nullptr);
                    }
                }
            }
            break;
        }
        case kACID:
        case kLCID: {
            std::uint32_t count = a_file->actualChunkSize >> 2;
            std::uint32_t* ids = static_cast<std::uint32_t*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(count * sizeof(std::uint32_t), 8));
            a_file->ReadWords1d8e30(ids, count);
            if (count > 0) {
                const bool disabled = true;
                for (std::uint32_t i = 0; i < count; ++i) {
                    std::uint32_t refID = ids[i];
                    AddFormCompileIndex(refID, a_file);
                    g_initiallyDisabled_207b6e8.SetAt(refID, disabled);
                }
            }
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(ids);
            break;
        }
        case kACEP:
        case kLCEP: {
            std::uint32_t count = static_cast<std::uint32_t>(a_file->actualChunkSize / sizeof(EnableParentEntry));
            EnableParentEntry* entries = static_cast<EnableParentEntry*>(GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(count * sizeof(EnableParentEntry), 8));
            a_file->ReadData(entries, count * sizeof(EnableParentEntry));
            if (a_file->IsBigEndian()) {
                for (std::uint32_t i = 0; i < count; ++i) {
                    EnableParentEntry& entry = entries[i];
                    ByteOrder::Swap(entry.refID);
                    ByteOrder::Swap(entry.parentID);
                }
            }
            for (std::uint32_t i = 0; i < count; ++i) {
                entries[i].AddCompileIndex(a_file);
                TESForm* parent = LookupFormByID(entries[i].parentID);
                if (parent && parent->AsReference2()) {
                    EnableParentData data;
                    data.parent = parent->AsReference2()->CreateRefHandle();
                    data.flags = entries[i].flags;
                    SetRefEnableParent(entries[i].refID, data);
                }
            }
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(entries);
            break;
        }
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
