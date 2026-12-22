// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x391fe0 BGSKeyword::ReadFromFileStream_1403338A0
// Adapted bodies: none.
#include "BGSKeyword_391fe0.h"

// Reads keyword subrecords (VMAD, EDID, OBND) from the plugin file stream under memory context 0x65 and marks the form initialized.
bool BGSKeyword::ReadFromFileStream_1403338A0(KwModFile* a_file)
{
    KwMemContextGuard guard(0x65u);
    InitForm();

    for (std::uint32_t chunk = a_file->GetCurrentSubRecordType(); chunk != 0u;
         chunk = a_file->GetCurrentSubRecordType()) {
        switch (chunk) {
        case 0x44414D56u:
            ReadVMAD(a_file);
            break;
        case 0x44494445u:
        {
            KwMemContextGuard innerGuard(0x65u);
            const std::uint32_t size = a_file->subrecordSize2A0;
            KwTempString buf(size, 8u);
            char* editorID = buf.data;
            a_file->ReadData(editorID, 0x200u);
            SetFormEditorID(editorID);
            break;
        }
        case 0x444E424Fu:
            ReadOBND(a_file);
            break;
        default:
            break;
        }

        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }

    SetFormFlag(true);
    return true;
}
