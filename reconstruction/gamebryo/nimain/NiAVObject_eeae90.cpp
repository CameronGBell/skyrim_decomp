// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the search body is adapted from CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp (MIT), with the scoped lock the listing shows
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeeae90 NiAVObject::GetExtraDataByName
// CI hash: 0xeeae90 ?GetExtraDataByName@NiAVObject@@QEBAPEAVNiExtraData@@AEBVBSFixedString@@@Z
// Adapted bodies: NiAVObject::GetExtraDataByName (CommonLibSSE-NG@b93280e src/RE/N/NiObjectNET.cpp, MIT). The origin check reports BSFixedString::c_str as similar to CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:123 (MIT); that file was not opened while drafting and nothing was adapted from it.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "NiAVObject_eeae90.h"

// Returns the extra data with this name by binary search over the sorted array, or null.
NiExtraData* NiAVObject::GetExtraDataByName(const BSFixedString& a_key) const
{
    if (!a_key.empty()) {
        BSReadLockGuard lock(g_extraDataLock);

        std::int16_t bottom = 0;
        std::int16_t top = static_cast<std::int16_t>(extraDataSize - 1);

        while (bottom <= top) {
            const std::int16_t middle = static_cast<std::int16_t>((top + bottom) >> 1);

            const std::ptrdiff_t compare = a_key.c_str() - extra[middle]->GetName().c_str();

            if (compare == 0) {
                return extra[middle];
            } else if (compare > 0) {
                bottom = static_cast<std::int16_t>(middle + 1);
            } else {
                top = static_cast<std::int16_t>(middle - 1);
            }
        }
    }

    return nullptr;
}
