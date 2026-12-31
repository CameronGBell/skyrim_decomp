// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdac8d0 BitmapObject_dac8d0::GetMember
// CI hash: 0xdac8d0 ?GetMember@BitmapObject_dac8d0@@QEAA_NPEAVEnvironment_dac8d0@@AEBUName_dac8d0@@PEAVValue_dac8d0@@@Z
// Adapted bodies: BitmapObject_dac8d0::GetMember follows Functionde2330 (reconstruction/unmapped/support/FreeFunction_de2330.cpp, CC0-1.0)
#include "BitmapObject_dac8d0.h"

#include <cstring>

// Reads the size of the bitmap or passes any other name on to the base object.
bool BitmapObject_dac8d0::GetMember(Environment_dac8d0* a_env, const Name_dac8d0& a_name, Value_dac8d0* a_value)
{
    if (bitmap) {
        const char* const text = a_name.node->text;
        // literal: OBSERVED; compared inline
        if (std::strcmp(text, "width") == 0) {
            a_value->SetNumber(bitmap->GetWidth());
            return true;
        }
        // literal: OBSERVED; compared inline
        if (std::strcmp(text, "height") == 0) {
            a_value->SetNumber_d2e430(bitmap->GetHeight());
            return true;
        }
    }
    return GetBaseMember_d12890(a_env, a_name, a_value);
}
