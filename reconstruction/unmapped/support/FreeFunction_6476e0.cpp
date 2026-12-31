// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6476e0 Function6476e0
// Adapted bodies: none.
#include "FreeFunction_6476e0.h"

// Reads string and numeric ID fields from a script object and formats them into a_out.
void Function6476e0(const GFxVal_6476e0* a_obj, const char* a_label, void* a_out)
{
    TextTarget_6476e0 first(nullptr);
    IdText_6476e0     second(0u);

    {
        GFxVal_6476e0 val;
        if (a_obj->GetMember(g_member1_18eee40, &val)) {
            first.Set_125ad40(val.GetString());
        }
    }

    {
        GFxVal_6476e0 val;
        if (a_obj->GetMember(g_member2_18f48b8, &val) && val.IsNumber()) {
            second.SetId_ce7b50(static_cast<std::uint32_t>(val.GetNumber()));
        } else if (a_obj->GetMember(g_member3_18eeea8, &val) && val.IsNumber()) {
            second.SetId_ce7b50(static_cast<std::uint32_t>(val.GetNumber()));
        }
    }

    FormatResult_647570(first, second, a_label, a_out);
}
