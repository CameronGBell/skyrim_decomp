// Source exposure: mixed (the pinned image listing; through the included request header, function boundaries from CrashLogger's PDB).
// Code origin: adapted from our 0x13ae790 (unmapped/support/Obj13ae220_13ae790), whose text it follows.
// SPDX-License-Identifier: CC0-1.0
// 0x1424bb0 Obj1424790_1424bb0::GetResponseText
// CI hash: 0x1424bb0 ?GetResponseText@Obj1424790_1424bb0@@QEBAPEBDHH@Z
// Adapted bodies: Obj13ae220_13ae790::GetResponseText, from unmapped/support/Obj13ae220_13ae790.cpp
#include "Obj1424790_1424bb0.h"

#include "EmptyText1b58020.h"

// Returns a hint for status 400. For any other status, returns the response's text or what the base class returns.
const char* Obj1424790_1424bb0::GetResponseText(std::int32_t a_status, std::int32_t a_unk04) const
{
    const char* hint = a_status != 400 ? EmptyText1b58020::text : gText1b13a68;
    if (hint[0] != 0) {
        return hint;
    }
    return response ? response->text.text : GetBaseResponseText_13d67b0(a_status, a_unk04);
}
