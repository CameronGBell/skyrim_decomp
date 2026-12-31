// Source exposure: mixed (thirdparty/scaleform/GASBevelFilterObject_de4850.h and through it the headers included there, labelled there; sibling-derived parts reached through them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xde4850 GASBevelFilterObject::SetMemberRaw
// CI hash: 0xde4850 ?SetMemberRaw@GASBevelFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVASConstString@@AEBVGASValue@@AEBE@Z
// Adapted bodies: none.
#include "GASBevelFilterObject_de4850.h"

#include <cstring>

// Sets one setting of a bevel filter from a script value; any other name is an ordinary member.
bool GASBevelFilterObject::SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value, const std::uint8_t& a_flags)
{
    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "angle") == 0) {
        SetAngleInDegrees(a_value.ToInt32_d0dfc0(a_env));
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "blurX") == 0) {
        filter.blurFilterParams.blurX = static_cast<float>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "blurY") == 0) {
        filter.blurFilterParams.blurY = static_cast<float>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "distance") == 0) {
        SetDistanceInPixels(a_value.ToInt32_d0dfc0(a_env));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "highlightAlpha") == 0) {
        filter.blurFilterParams.color.colorData.channels.alpha = ToAlpha(static_cast<float>(a_value.ToNumber_d0e090(a_env)));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "highlightColor") == 0) {
        SetColorKeepAlpha(filter.blurFilterParams.color, a_value.ToUInt32_d0eff0(a_env));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "shadowAlpha") == 0) {
        filter.blurFilterParams.color2.colorData.channels.alpha = ToAlpha(static_cast<float>(a_value.ToNumber_d0e090(a_env)));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "shadowColor") == 0) {
        SetColorKeepAlpha(filter.blurFilterParams.color2, a_value.ToUInt32_d0eff0(a_env));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "knockout") == 0) {
        SetKnockout(a_value.ToBool_d0dde0(a_env));
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "quality") == 0) {
        filter.blurFilterParams.passes = static_cast<std::uint32_t>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "type") == 0) {
        const ASConstString type = a_value.ToString(a_env);
        // Any other word counts as outer.
        // literal: OBSERVED; compared inline
        if (std::strcmp(type.GetText(), "inner") == 0) {
            SetInner(true);
        } else {
            SetInner(false);
        }
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "strength") == 0) {
        filter.blurFilterParams.strength = static_cast<float>(a_value.ToNumber_d0e090(a_env));
        return true;
    }
    return GASObject::SetMemberRaw(a_env, a_name, a_value, a_flags);
}
