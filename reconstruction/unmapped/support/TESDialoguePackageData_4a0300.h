// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// TESDialoguePackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// DialogueSaveBuffer, DialogueExtraData, SaveGame_14043E130, SaveDataEndian, SaveForm, SaveGame, field08, form10, extra18, field20, field21, field22, field24, field28, field2C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class DialogueSaveBuffer {
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_totalBytes, std::uint32_t a_elemSize, std::uint32_t a_flags);
    void SaveForm(void* a_form, std::uint32_t a_flags);
};

class DialogueExtraData {
public:
    void SaveGame(DialogueSaveBuffer* a_buf);
};

class TESDialoguePackageData {
public:
    void SaveGame_14043E130(DialogueSaveBuffer* a_buf);

    std::uint8_t unk00[0x08];
    std::uint32_t field08;
    std::uint32_t unk0C;
    void* form10;
    DialogueExtraData* extra18;
    std::uint8_t field20;
    std::uint8_t field21;
    std::uint8_t field22;
    std::uint8_t unk23;
    std::uint32_t field24;
    std::uint8_t field28;
    std::uint8_t unk29[0x03];
    std::uint32_t field2C;
};
static_assert(offsetof(TESDialoguePackageData, field08) == 0x08, "field08 offset mismatch");
static_assert(offsetof(TESDialoguePackageData, form10) == 0x10, "form10 offset mismatch");
static_assert(offsetof(TESDialoguePackageData, extra18) == 0x18, "extra18 offset mismatch");
static_assert(offsetof(TESDialoguePackageData, field20) == 0x20, "field20 offset mismatch");
static_assert(offsetof(TESDialoguePackageData, field24) == 0x24, "field24 offset mismatch");
static_assert(offsetof(TESDialoguePackageData, field28) == 0x28, "field28 offset mismatch");
static_assert(offsetof(TESDialoguePackageData, field2C) == 0x2C, "field2C offset mismatch");
