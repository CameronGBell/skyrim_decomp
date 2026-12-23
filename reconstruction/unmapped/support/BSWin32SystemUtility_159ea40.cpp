// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159ea40 BSWin32SystemUtility::Unk_11
// Adapted bodies: none.
#include "BSWin32SystemUtility_159ea40.h"

// Enumerate installed Steam DLC entries and register each formatted app identifier.
bool BSWin32SystemUtility::Unk_11()
{
    if (*GetSteamAppsSlot(&g_steamAppsSlot) == nullptr) {
        return true;
    }

    const int dlcCount = (*GetSteamAppsSlot(&g_steamAppsSlot))->GetDLCCount();
    for (int i = 0; i < dlcCount; ++i) {
        std::uint32_t appId;
        bool          available;
        char          nameBuf[128];
        if ((*GetSteamAppsSlot(&g_steamAppsSlot))->BGetDLCDataByIndex(i, &appId, &available, nameBuf, 128) &&
            (*GetSteamAppsSlot(&g_steamAppsSlot))->BIsDlcInstalled(appId)) {
            char idBuf[64];
            FormatDlcId(idBuf, 10u, g_dlcIdFormat, appId);
            GetDlcRegistry()->RegisterDlc(idBuf);
        }
    }
    return true;
}
