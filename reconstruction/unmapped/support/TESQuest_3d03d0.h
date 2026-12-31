// Source exposure: mixed (pinned image listing, CrashLogger PDB layouts and community declarations through TESQuest_3d8590).
// Code origin: quest state handling follows the project unit TESQuest_3d8590 with the failure flags and message inferred here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest_3d03d0, priority: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; TESQuest layout
// Name_3d03d0, fullName, GetName, NoteChange, ShowMessage_3d03d0, flags, type, kCompleted, kMisc: GUESS(low); as in TESQuest_3d8590
// SetFailed, TestBit, a_bit, kCompletedBit, kFlagsChange, kFailureMessage, kFailed, kActive: GUESS(low); inferred by comparison with CompleteQuest
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Name00, Name01, Name02, Name03, Name04: GUESS(low)
// unk08, unk30, a_message, a_text, a_quest, a_extra, a_failed, a_changes, a_flags: GUESS(low)
#pragma once

#include <cstdint>

class TESQuest_3d03d0;

void ShowMessage_3d03d0(int a_message, const char* a_text, TESQuest_3d03d0* a_quest, int a_extra);  // callee at 0x9364b0

class Name_3d03d0
{
public:
    virtual void Name00();
    virtual void Name01();
    virtual void Name02();
    virtual void Name03();
    virtual void Name04();
    virtual const char* GetName();
};

class TESQuest_3d03d0
{
public:
    enum : std::uint16_t
    {
        kCompleted = 0x2,
        kFailed = 0x40,
        kActive = 0x800
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void NoteChange(std::uint32_t a_changes);

    // Test a quest flag by its bit number, following the low-byte remainder test in the matching cookbook.
    static bool TestBit(std::uint16_t a_flags, unsigned a_bit)
    {
        return static_cast<std::uint8_t>(a_flags >> a_bit) % 2 == 1;
    }
    void SetFailed(bool a_failed);

    std::uint8_t unk08[0x20];  // 08
    Name_3d03d0 fullName;      // 28
    std::uint8_t unk30[0xac];  // 30
    std::uint16_t flags;       // DC
    std::uint8_t priority;     // DE
    std::uint8_t type;         // DF
};
