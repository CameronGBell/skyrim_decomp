// Source exposure: mixed (the pinned image listing; through the included request header, function boundaries from CrashLogger's PDB).
// Code origin: original, from the pinned image listing; the base class is the merged ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13ae790 Obj13ae220_13ae790::GetResponseText
// CI hash: 0x13ae790 ?GetResponseText@Obj13ae220_13ae790@@QEBAPEBDHH@Z
// Adapted bodies: none
#include "Obj13ae220_13ae790.h"

#include "EmptyText1b58020.h"

// Returns a hint for status 401. For any other status, returns the response's text or what the base class returns.
const char* Obj13ae220_13ae790::GetResponseText(std::int32_t a_status, std::int32_t a_unk04) const
{
    const char* hint = a_status != 401 ? EmptyText1b58020::text : gText1b04100;
    if (hint[0] != 0) {
        return hint;
    }
    return response ? response->text.text : GetBaseResponseText_13d67b0(a_status, a_unk04);
}
