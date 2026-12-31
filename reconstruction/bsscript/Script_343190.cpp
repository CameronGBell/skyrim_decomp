// Source exposure: mixed (pinned image, prior project draft and merged loaders, community declarations, CrashLogger names, RTTI, sibling names, symbols and fo4-private string declarations through project headers).
// Code origin: adapted from drafts/sse-steam-1-7-104/343190.cpp with the shared form reader conventions of BGSConstructibleObject_25dec0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x343190 Script::Load
// Adapted bodies: Script::Load from the cited project draft, with ID reads following BGSConstructibleObject::Load.
// Script::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// variable, chunkID, questID, refID, referenceID, refObject, context, buffer, editorID, size: GUESS(low)
#include "Script_343190.h"

// Reads a script record: editor ID, header, compiled data, variables, referenced objects and the parent quest.
bool Script::Load(TESFile* a_mod)
{
    ScriptVariable* variable = nullptr;
    if (a_mod->GetFormType() != kScriptFormType) {
        return false;
    }

    PrepareLoad(*a_mod);
    for (std::int32_t chunkID = a_mod->GetCurrentSubRecordType(); chunkID != 0; chunkID = a_mod->GetCurrentSubRecordType()) {
        std::uint32_t questID;
        std::uint32_t refID;
        std::uint32_t referenceID;
        switch (chunkID) {
        case kEditorIDChunk:
        {
            AutoMemContext context(kFormTextContext);
            AutoScrapBuffer buffer(a_mod->GetChunkSize(), kScratchAlignment);
            void* editorID = buffer.QPtr();
            a_mod->ReadData(editorID, kEditorIDReadLimit);
            SetFormEditorID(static_cast<const char*>(editorID));
            break;
        }
        case kScriptDataChunk:
            LoadScriptData(a_mod);
            break;
        case kObjectBoundsChunk:
            LoadObjectBound(a_mod);
            break;
        case kHeaderChunk:
            a_mod->ReadData(&header, sizeof(header));
            if (a_mod->IsBigEndian()) {
                header.SwapBytes();
            }
            break;
        case kCompiledDataChunk:
        {
            const std::int32_t size = a_mod->actualChunkSize;
            data = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
            std::memset(data, 0, size);
            a_mod->ReadChunk(data);
            break;
        }
        case kLocalDataChunk:
            variable = new ScriptVariable;
            variable->ReadLocalData(a_mod);
            variables.AddLast(variable, nullptr, nullptr);
            break;
        case kVariableNameChunk:
            if (variable) {
                variable->ReadName(a_mod);
            }
            break;
        case kObjectRefChunk:
        case kVariableRefChunk:
        {
            auto* refObject = new SCRIPT_REFERENCED_OBJECT;
            a_mod->ReadData(&refID, sizeof(refID));
            if (a_mod->IsBigEndian()) {
                ByteOrder::Swap(refID);
            }
            if (chunkID == kObjectRefChunk) {
                // The form ID stands in for the form until the script is initialised.
                FormIDStorage::Store(refObject->form, refID);
            } else {
                refObject->variableID = refID;
            }
            refObjects.Append(refObject);
            break;
        }
        case kQuestChunk:
            questID = 0;
            a_mod->ReadData(&questID, sizeof(questID));
            if (a_mod->IsBigEndian()) {
                ByteOrder::Swap(questID);
            }
            // The form ID stands in for the quest until the form is initialised.
            FormIDStorage::Store(parentQuest, questID);
            break;
        case kReferenceChunk:
            // Read the RNAM word in the same way as the other fields, then discard it.
            // The in-place conversion has an observable write even here. ByteOrder::Swap uses
            // SwapNumber(volatile std::uint32_t&) in bscore/ByteOrder.h.
            a_mod->ReadData(&referenceID, sizeof(referenceID));
            if (a_mod->IsBigEndian()) {
                ByteOrder::Swap(referenceID);
            }
            break;
        default:
            break;
        }
        if (!a_mod->SeekNextSubrecord()) {
            break;
        }
    }
    return true;
}
