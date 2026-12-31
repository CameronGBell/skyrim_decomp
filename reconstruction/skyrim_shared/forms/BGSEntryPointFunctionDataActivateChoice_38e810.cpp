// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38e810 BGSEntryPointFunctionDataActivateChoice::LoadFunctionData
// CI hash: 0x38e810 ?LoadFunctionData@BGSEntryPointFunctionDataActivateChoice@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// BGSEntryPointFunctionDataActivateChoice::LoadFunctionData: CRASHLOGGER_PDB(59818@2026.10.24)
// kEPF2, kEPF3, kEPFD, kChoiceFlagsFormVersion, kNoFlags2, formID, loaded, size, fileFlags: GUESS(low)
#include "BGSEntryPointFunctionDataActivateChoice_38e810.h"

constexpr std::int32_t kEPF2 = 0x32465045;  // four letters, first one lowest
constexpr std::int32_t kEPF3 = 0x33465045;  // four letters, first one lowest
constexpr std::int32_t kEPFD = 0x44465045;  // four letters, first one lowest

// guess: files of an earlier form version have only the first half of the flags.
constexpr std::uint16_t kChoiceFlagsFormVersion = 35;
// What the second half holds when the file has none.
constexpr std::uint16_t kNoFlags2 = 0xFFFF;

// Reads one subrecord of an activate choice: its label, its flags or the spell it casts.
bool BGSEntryPointFunctionDataActivateChoice::LoadFunctionData(TESFile* a_mod)
{
    bool loaded = true;
    switch (a_mod->GetCurrentSubRecordType()) {
    case kEPF2:
        label.LoadLocalizedString(a_mod);
        break;
    case kEPF3:
        if (a_mod->formVersion < kChoiceFlagsFormVersion) {
            a_mod->ReadData(&flags.flags1, sizeof(flags.flags1));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(flags.flags1);
            }
            flags.flags2 = kNoFlags2;
        } else {
            const std::uint32_t size = a_mod->GetChunkSize();
            loaded = size == sizeof(ChoiceFlags);
            if (loaded) {
                ChoiceFlags fileFlags;
                a_mod->ReadData(&fileFlags, size);
                if (a_mod->isBigEndian) {
                    ByteOrder::Swap(fileFlags.flags1);
                    ByteOrder::Swap(fileFlags.flags2);
                }
                flags.flags1 = fileFlags.flags1;
                flags.flags2 = fileFlags.flags2;
            }
        }
        break;
    case kEPFD:
        loaded = a_mod->GetChunkSize() == sizeof(std::uint32_t);
        if (loaded) {
            std::uint32_t formID = 0;
            a_mod->ReadData(&formID, sizeof(formID));
            if (a_mod->isBigEndian) {
                ByteOrder::Swap(formID);
            }
            FormIDStorage::Store(appliedSpell, formID);
        }
        break;
    }
    return loaded;
}
