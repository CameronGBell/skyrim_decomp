// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x388bc0 TESWordOfPower::Load
// CI hash: 0x388bc0 ?Load@TESWordOfPower@@QEAA_NPEAUTESWordOfPowerFile@@@Z
// Adapted bodies: none.
#include "TESWordOfPower_388bc0.h"

// Load the word's recognized subrecords and mark the form as loaded.
bool TESWordOfPower::Load(TESWordOfPowerFile* file)
{
    if (file->FormType() != 0x76) {
        return false;
    }

    ReadHeader(file);
    while (unsigned type = file->Subrecord()) {
        switch (static_cast<TESWordOfPowerTag>(type)) {
        case TESWordOfPowerTag::Scripts:
            ReadScripts(file);
            break;
        case TESWordOfPowerTag::EditorID: {
            TESWordOfPowerContext context(0x65);
            unsigned length = file->length;
            TESWordOfPowerBuffer buffer(length, 8);
            char* text = buffer.data;
            file->Read(text, 512);
            ops->setEditorID(this, text);
            break;
        }
        case TESWordOfPowerTag::Bounds:
            ops->readBounds(this, file);
            break;
        case TESWordOfPowerTag::FullName:
            TESWordOfPowerReadName(this, file);
            break;
        case TESWordOfPowerTag::Translation:
            translation.ReadTranslation(file);
            break;
        }
        if (!file->Advance()) {
            break;
        }
    }
    MarkLoaded(true);
    return true;
}
