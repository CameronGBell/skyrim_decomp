// Source exposure: mixed (CrashLogger PDB names; community headers, through the merged BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ab620 WritableStringTable::WriteText14ab620
// CI hash: 0x14ab620 ?WriteText14ab620@WritableStringTable@@QEAA_NPEAVSaveStorage14ab620@@PEBD@Z
// CI hash: 0x14ab680 ?WriteText14ab680@WritableStringTable@@QEAA_NPEAVSaveStorage14ab620@@PEBD@Z
// 0x14ab680 WritableStringTable::WriteText14ab680
// Adapted bodies: none
#include "WritableStringTable_14ab620.h"

// Writes plain text by way of a pooled string.
bool WritableStringTable::WriteText14ab620(SaveStorage14ab620* a_storage, const char* a_text)
{
    return WriteFixedString(a_storage, BSFixedString(a_text));
}

// The same code as 0x14ab620; the image keeps both, and what sets them apart is not known.
bool WritableStringTable::WriteText14ab680(SaveStorage14ab620* a_storage, const char* a_text)
{
    return WriteFixedString(a_storage, BSFixedString(a_text));
}
