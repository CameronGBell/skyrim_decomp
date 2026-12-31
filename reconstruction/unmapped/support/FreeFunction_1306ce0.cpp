// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the log step follows WarnNoCallback13a56d0 (unmapped/support/BatchOperation_13a56d0.h, this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: LogLanguageChange1306ce0, from WarnNoCallback13a56d0 (unmapped/support/BatchOperation_13a56d0.h).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1306ce0 NotificationPlayer1306ce0::SetLanguage
// CI hash: 0x1306ce0 ?SetLanguage@NotificationPlayer1306ce0@@QEAAXI@Z
// The names are as labelled in the header.
#include "FreeFunction_1306ce0.h"

// Remembers the language, and tells the service about a change while there is a connection. Otherwise nothing is sent.
void NotificationPlayer1306ce0::SetLanguage(std::uint32_t a_language)
{
    LockGuard_12f9b10 guard(&lock);
    if (language == a_language) {
        return;
    }
    language = a_language;
    if (!session || !session->IsConnected()) {
        return;
    }
    LogLanguageChange1306ce0();
    SendLanguage_138a1b0(session, language, kSendContext1306ce0, CallbackQueue1306ce0(),
                         LanguageCallback1306ce0(LanguageReply1306ce0(), &LanguageReply1306ce0::Destroy));
}
