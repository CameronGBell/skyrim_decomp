// Source exposure: mixed (thirdparty/scaleform/GASColorMatrixFilterObject_de5630.h and through it the headers included there, labelled there; sibling-derived parts reached through them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xde5630 GASColorMatrixFilterObject::GetMemberRaw
// CI hash: 0xde5630 ?GetMemberRaw@GASColorMatrixFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVASConstString@@PEAVGASValue@@@Z
// Adapted bodies: none.
#include "GASColorMatrixFilterObject_de5630.h"

#include <cstring>

// Gives the value of one setting of a color matrix filter to a script; any other name is an ordinary member.
// NOTE: original also answers the names of the glow settings, which the function that sets a member of this filter does not take.
bool GASColorMatrixFilterObject::GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value)
{
    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "matrix") == 0) {
        // The order in which a script gives the values: a row for each part of the new color, with the added value at the end of its row.
        const ColorMatrixPlace order[kColorMatrixSize] = {
            kRedFromRed, kRedFromGreen, kRedFromBlue, kRedFromAlpha, kRedAdded,
            kGreenFromRed, kGreenFromGreen, kGreenFromBlue, kGreenFromAlpha, kGreenAdded,
            kBlueFromRed, kBlueFromGreen, kBlueFromBlue, kBlueFromAlpha, kBlueAdded,
            kAlphaFromRed, kAlphaFromGreen, kAlphaFromBlue, kAlphaFromAlpha, kAlphaAdded
        };
        CollectedPtr<GASArrayObject> array(new (a_env->stringContext.globalContext->heap) GASArrayObject(a_env));
        array->Resize_d6d6a0(kColorMatrixSize);
        for (std::int32_t i = 0; i < kColorMatrixSize; ++i) {
            array->SetElement_d6d860(i, GASValue(GetMatrixValue(order[i])));
        }
        a_value->SetAsObject_d0d6d0(array);
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "blurX") == 0) {
        a_value->SetNumber(GetBlurX());
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "blurY") == 0) {
        a_value->SetNumber(GetBlurY());
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "color") == 0) {
        a_value->SetUnsigned(GetColorValue() & kRgbMask);
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "inner") == 0) {
        a_value->SetBoolean(IsInner());
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "knockout") == 0) {
        a_value->SetBoolean(IsKnockout());
        return true;
    }
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "quality") == 0) {
        a_value->SetInteger(static_cast<std::int32_t>(GetPasses()));
        return true;
    }
    // literal: OBSERVED; comparison selected by length
    if (std::strcmp(name, "strength") == 0) {
        a_value->SetNumber(GetStrength());
        return true;
    }
    return GASObject::GetMemberRaw(a_env, a_name, a_value);
}
