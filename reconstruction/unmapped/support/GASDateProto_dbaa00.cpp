// Source exposure: mixed (Skyrim LE symbol map; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdbaa00 GASDateProto::DateSetMinutes
// CI hash: 0xdbaa00 ?DateSetMinutes@GASDateProto@@SAXAEBVCalldbaa00@@@Z
// Adapted bodies: none
#include "GASDateProto_dbaa00.h"

// Sets the minutes of the local time from the first script argument and keeps the rest of the time. Without an argument nothing changes.
void GASDateProto::DateSetMinutes(const Calldbaa00& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kDateObjectType)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d528, nullptr, 0);
        return;
    }

    GASDate* date = static_cast<GASDate*>(a_call.thisPtr);
    if (a_call.argCount >= 1) {
        const std::int32_t minutes = static_cast<std::int32_t>(a_call.Arg_d0c7f0(0)->ToNumber_d0e090(a_call.env));
        const std::int32_t change = (minutes - date->localTimeOfDay % kMsPerHour / kMsPerMinute) * kMsPerMinute;
        date->localTime += change;
        date->localTimeOfDay += change;
        date->UpdateGMT_dbdbe0();
    }
}
