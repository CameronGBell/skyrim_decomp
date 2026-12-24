// Source exposure: mixed (CrashLogger PDB names; sibling-derived context scope; the pinned image listing).
// Code origin: original, from the pinned image listing; the context scope is the one in the shared header.
// SPDX-License-Identifier: CC0-1.0
// 0x451cf0 BGSPackageDataObjectList::sub_1403EFB20
// CI hash: 0x451cf0 ?sub_1403EFB20@BGSPackageDataObjectList@@QEAA_NPEAX0@Z
// 0x451f20 BGSPackageDataObjectList::Function451f20
// CI hash: 0x451f20 ?Function451f20@BGSPackageDataObjectList@@QEAAXXZ
// Adapted bodies: none
#include "BGSPackageDataObjectList_451cf0.h"

// Queries the first item with the thread's allocation context switched for the call.
bool BGSPackageDataObjectList::sub_1403EFB20(void* a_arg1, void* a_arg2)
{
    AutoMemContext context(kPackageDataContext);
    bool result = false;
    if (items.size != 0) {
        result = static_cast<ObjectListItem*>(items.data)->Unk_03(a_arg1, a_arg2);
    }
    return result;
}

// Drops the item at the front of the list.
void BGSPackageDataObjectList::Function451f20()
{
    if (items.size != 0) {
        items.Remove(0, 1);
    }
}
