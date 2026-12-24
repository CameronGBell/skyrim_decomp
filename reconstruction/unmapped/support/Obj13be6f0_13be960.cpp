// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from our 0x13ae790 (unmapped/support/Obj13ae220_13ae790), whose text it follows.
// SPDX-License-Identifier: CC0-1.0
// 0x13be960 Obj13be6f0_13be960::GetResponseText
// CI hash: 0x13be960 ?GetResponseText@Obj13be6f0_13be960@@QEBAPEBDHH@Z
// Adapted bodies: Obj13ae220_13ae790::GetResponseText
#include "Obj13be6f0_13be960.h"

#include "EmptyText1b58020.h"

// Returns a hint for status 401. For any other status, returns the response's text or what the base class returns.
const char* Obj13be6f0_13be960::GetResponseText(std::int32_t a_status, std::int32_t a_unk04) const
{
    const char* hint = a_status != 401 ? EmptyText1b58020::text : gText1b04100;
    if (hint[0] != 0) {
        return hint;
    }
    return response ? response->text.text : GetBaseResponseText_13d67b0(a_status, a_unk04);
}
