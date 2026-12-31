// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers and skyrim_shared/forms/BGSApparatus_25c640.cpp; the pinned image listing).
// Code origin: the form of the subrecord loop adapted from skyrim_shared/forms/BGSApparatus_25c640.cpp; the cases are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x272510 TESLevSpell::Load
// CI hash: 0x272510 ?Load@TESLevSpell@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: the form of the subrecord loop and the editor ID case, from skyrim_shared/forms/BGSApparatus_25c640.cpp (BGSApparatus::Load)
// TESLevSpell::Load: CRASHLOGGER_PDB(59818@2026.10.24)
// kCOED, kEDID, kLLCT, kLVLD, kLVLF, kLVLG, kLVLO, kOBND, kVMAD, kLevSpellForm, buffer, context, editorID, formID, chance, entryCount, record, extra: GUESS(low)
#include "TESLevSpell_272510.h"

constexpr std::int32_t kCOED = 0x44454F43;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kLLCT = 0x54434C4C;  // four letters, first one lowest
constexpr std::int32_t kLVLD = 0x444C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLF = 0x464C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLG = 0x474C564C;  // four letters, first one lowest
constexpr std::int32_t kLVLO = 0x4F4C564C;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// The form type of leveled spells.
constexpr FormType kLevSpellForm = static_cast<FormType>(82);

// Reads the leveled spell subrecords: editor ID, scripts, bounds, the chance of none, the flags and the entries.
bool TESLevSpell::Load(TESFile* a_mod)
{
    if (static_cast<FormType>(a_mod->GetFormType()) != kLevSpellForm) {
        return false;
    }
    PrepareLoad(*a_mod);

    do {
        switch (a_mod->GetCurrentSubRecordType()) {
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
        case kLVLD:
        {
            std::uint8_t chance = 0;
            a_mod->ReadData(&chance, sizeof(chance));
            SetChanceNone(chance);
            break;
        }
        case kLVLF:
            a_mod->ReadData(&llFlags, sizeof(llFlags));
            break;
        case kLVLG:
        {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(chanceGlobal, formID);
            break;
        }
        case kLLCT:
        case kLVLO:
        case kCOED:
            // guess: these belong to the leveled list, whose reader asks for the subrecord again.
            switch (a_mod->GetCurrentSubRecordType()) {
            case kLLCT:
            {
                std::uint8_t entryCount = 0;
                a_mod->ReadData(&entryCount, sizeof(entryCount));
                ReserveEntries(entryCount);
                break;
            }
            case kLVLO:
            {
                LeveledObjectRecord record = {};
                a_mod->ReadData(&record, sizeof(record));
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(record.level);
                    ByteOrder::Swap(record.formID);
                    ByteOrder::Swap(record.count);
                }
                TESForm* form;
                FormIDStorage::Store(form, record.formID);
                g_lastLeveledObject31a5490 = AddEntry(record.level, record.count, form, nullptr);
                break;
            }
            case kCOED:
                if (g_lastLeveledObject31a5490) {
                    AutoMemContext context(kFormTextContext);
                    ContainerItemExtra* extra = new ContainerItemExtra;
                    extra->Load(a_mod);
                    g_lastLeveledObject31a5490->itemExtra = extra;
                    g_lastLeveledObject31a5490 = nullptr;
                }
                break;
            }
            break;
        }
    } while (a_mod->SeekNextSubrecord());
    SetInitialized(false);
    return true;
}
