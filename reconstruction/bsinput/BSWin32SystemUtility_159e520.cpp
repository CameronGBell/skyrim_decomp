// Source exposure: mixed (the pinned image listing; through the headers, the image's run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159e520 BSWin32SystemUtility::OnEncryptedAppTicket
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x159e520 ?OnEncryptedAppTicket@BSWin32SystemUtility@@QEAAXPEAUEncryptedAppTicketResponse_t@@_N@Z
// Adapted bodies: the walk over the add-ons, from unmapped/support/BSWin32SystemUtility_159ea40.cpp (this project, CC0-1.0)
#include "BSWin32SystemUtility_159e520.h"

#include <cstring>

namespace
{
    constexpr std::int32_t kResultOK = 1;  // guess: the value of a request that worked
}

// Steam's answer to the request for a ticket. First notes whether the player's country is outside a list of seven, then takes
// the ticket and tells the registry which add-ons are installed, and at the end calls the function that waits for all this.
void BSWin32SystemUtility::OnEncryptedAppTicket(EncryptedAppTicketResponse_t* a_response, bool a_ioFailure)
{
    if (steamAPIInitialized && SteamUser()) {
        const char* const country = SteamUtils()->GetIPCountry();
        // literal: OBSERVED; compared inline; country codes
        unk121 = !(std::strcmp(country, "HK") == 0 || std::strcmp(country, "ID") == 0 ||
                   // literal: OBSERVED; compared inline; country codes
                   std::strcmp(country, "MY") == 0 || std::strcmp(country, "SG") == 0 ||
                   // literal: OBSERVED; compared inline; country codes
                   std::strcmp(country, "TW") == 0 || std::strcmp(country, "TH") == 0 ||
                   // literal: OBSERVED; compared inline; country codes
                   std::strcmp(country, "JP") == 0);
        if (!a_ioFailure && a_response && a_response->m_eResult == kResultOK) {
            SteamUser()->GetEncryptedAppTicket(gUnk143699EE0, sizeof(gUnk143699EE0), &gUnk143699FE4);
            if (*GetSteamAppsSlot(&g_steamAppsSlot) != nullptr) {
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
            }
        }
        // The base class keeps the function as a number, because nothing else tells its type.
        const auto done = reinterpret_cast<void (*)(void*)>(unk100);
        if (done) {
            done(nullptr);
        }
    }
}
