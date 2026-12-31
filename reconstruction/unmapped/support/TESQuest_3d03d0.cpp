// Source exposure: mixed (pinned image listing, CrashLogger PDB layouts and community declarations through TESQuest_3d8590).
// Code origin: quest state handling follows the project unit TESQuest_3d8590 with the failure flags and message inferred here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3d03d0 TESQuest_3d03d0::SetFailed
// CI hash: 0x3d03d0 ?SetFailed@TESQuest_3d03d0@@QEAAX_N@Z
// Adapted bodies: SetFailed follows CompleteQuest in skyrim_shared/quest/TESQuest_3d8590.cpp. TestBit follows rule 59 of the matching cookbook.
#include "TESQuest_3d03d0.h"

// Mark an unfinished quest failed or clear its failure flag.
void TESQuest_3d03d0::SetFailed(bool a_failed)
{
    constexpr std::uint32_t kFlagsChange = 2;
    constexpr unsigned kCompletedBit = 1;
    constexpr int kFailureMessage = 16;
    constexpr std::uint8_t kMisc = 6;
    if (a_failed) {
        if (!TestBit(flags, kCompletedBit) && !(flags & kFailed)) {
            flags |= kCompleted | kFailed;
            NoteChange(kFlagsChange);
            if (type != kMisc) {
                ShowMessage_3d03d0(kFailureMessage, fullName.GetName(), this, 0);
                flags &= ~kActive;
            }
        }
    } else if (flags & kFailed) {
        flags &= ~kFailed;
        NoteChange(kFlagsChange);
    }
}
