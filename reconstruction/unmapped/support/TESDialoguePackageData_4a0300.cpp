// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a0300 TESDialoguePackageData::SaveGame_14043E130
// Adapted bodies: none.
#include "TESDialoguePackageData_4a0300.h"

// Serializes dialogue package fields, form reference, and optional nested extra dialogue data into the save buffer.
void TESDialoguePackageData::SaveGame_14043E130(DialogueSaveBuffer* a_buf)
{
    a_buf->SaveDataEndian(&field08, sizeof(field08), sizeof(field08), 0u);
    a_buf->SaveDataEndian(&field20, sizeof(field20), sizeof(field20), 0u);
    a_buf->SaveDataEndian(&field21, sizeof(field21), sizeof(field21), 0u);
    a_buf->SaveDataEndian(&field22, sizeof(field22), sizeof(field22), 0u);
    a_buf->SaveDataEndian(&field24, sizeof(field24), sizeof(field24), 0u);
    a_buf->SaveDataEndian(&field28, sizeof(field28), sizeof(field28), 0u);
    a_buf->SaveDataEndian(&field2C, sizeof(field2C), sizeof(field2C), 0u);
    a_buf->SaveForm(form10, 0u);

    const bool hasExtra = (extra18 != nullptr);
    a_buf->SaveDataEndian(&hasExtra, sizeof(hasExtra), sizeof(hasExtra), 0u);
    if (hasExtra) {
        extra18->SaveGame(a_buf);
    }
}
