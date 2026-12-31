// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde2be0 BlurFilterObject_de2be0::SetMember
// CI hash: 0xde2be0 ?SetMember@BlurFilterObject_de2be0@@QEAA_NPEAVEnvironment_de2be0@@AEBUName_de2be0@@AEBVValue_de2be0@@AEBUPropertyFlags_de2be0@@@Z
// Adapted bodies: BlurFilterObject_de2be0::SetMember follows Functionde2330 (reconstruction/unmapped/support/FreeFunction_de2330.cpp, CC0-1.0)
#include "BlurFilterObject_de2be0.h"

#include <cstring>

// Sets one of the three properties of the filter or passes any other name on to the base object.
bool BlurFilterObject_de2be0::SetMember(Environment_de2be0* a_env, const Name_de2be0& a_name, const Value_de2be0& a_value, const PropertyFlags_de2be0& a_flags)
{
    const char* const text = a_name.node->text;
    // literal: OBSERVED; compared inline
    if (std::strcmp(text, "blurX") == 0) {
        blurX = static_cast<float>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(text, "blurY") == 0) {
        blurY = static_cast<float>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(text, "quality") == 0) {
        quality = static_cast<std::int16_t>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    return SetBaseMember_d13d30(a_env, a_name, a_value, a_flags);
}
