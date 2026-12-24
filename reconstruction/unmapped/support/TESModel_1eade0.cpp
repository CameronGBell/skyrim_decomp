// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1eade0 TESModel::LoadSubrecord
// Adapted bodies: none
#include "TESModel_1eade0.h"

// Parse the current model subrecord from a plugin file into this TESModel.
void TESModel::LoadSubrecord(TESModel* a_model, TESFile* a_file)
{
    if (a_file == nullptr || a_model == nullptr) {
        return;
    }

    switch (a_file->GetCurrentSubRecordType()) {
    case 0x44444F4DU:
    case 0x44534F4DU: {
        std::uint8_t flags;
        a_file->ReadChunkData(&flags, 1U);
        a_model->byte23 = flags;
        break;
    }
    case 0x4C444F4DU:
    case 0x4D414E50U: {
        // Reserve stack space matching the current subrecord length.
        char* buffer = static_cast<char*>(_alloca(a_file->currentChunkSize));
        a_file->ReadString(buffer);
        a_model->SetModelPath(buffer);
        break;
    }
    case 0x54444F4DU:
        LoadModelTextures(
            &a_model->field10,
            &a_model->field20,
            &a_model->field18,
            &a_model->field22,
            a_file);
        break;
    default:
        break;
    }
}
