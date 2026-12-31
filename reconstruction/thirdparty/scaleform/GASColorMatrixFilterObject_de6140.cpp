// Source exposure: mixed (thirdparty/scaleform/GASColorMatrixFilterObject_de6140.h and through it the headers it names, labelled there; sibling-derived parts reached through them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled in the header and below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xde6140 GASColorMatrixFilterObject::SetMemberRaw
// CI hash: 0xde6140 ?SetMemberRaw@GASColorMatrixFilterObject@@UEAA_NPEAVGASEnvironment@@AEBVASConstString@@AEBVGASValue@@AEBE@Z
// name, order, array, i, arrayPrototype: GUESS(low)
// Adapted bodies: none.
#include "GASColorMatrixFilterObject_de6140.h"

#include <cstring>

// Sets one setting of a color matrix filter from a script value; any other name is an ordinary member.
bool GASColorMatrixFilterObject::SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value, const std::uint8_t& a_flags)
{
    const char* const name = a_name.GetText();
    // literal: OBSERVED; compared inline
    if (std::strcmp(name, "matrix") == 0) {
        GASArrayObject* const array = static_cast<GASArrayObject*>(a_value.ToObject_d0e3b0(a_env));
        if (array) {
            const GASObject* const arrayPrototype = a_env->stringContext.globalContext->FindPrototyped27de0(kArrayPrototype);
            if (array->IsPrototypeOf(a_env, arrayPrototype, true)) {
                // The order in which a script gives the values: a row for each part of the new color, with the added value at the end of its row.
                const ColorMatrixPlace order[kColorMatrixSize] = {
                    kRedFromRed, kRedFromGreen, kRedFromBlue, kRedFromAlpha, kRedAdded,
                    kGreenFromRed, kGreenFromGreen, kGreenFromBlue, kGreenFromAlpha, kGreenAdded,
                    kBlueFromRed, kBlueFromGreen, kBlueFromBlue, kBlueFromAlpha, kBlueAdded,
                    kAlphaFromRed, kAlphaFromGreen, kAlphaFromBlue, kAlphaFromAlpha, kAlphaAdded
                };
                // BUG: original does not limit the count: a longer array writes behind the matrix and reads past the order table.
                for (std::int32_t i = 0; i < array->GetCount(); ++i) {
                    filter.colorMatrix[order[i]] = static_cast<float>(array->GetElement(i)->ToNumber_d0e090(a_env));
                }
            }
        }
        return true;
    }
    return GASObject::SetMemberRaw(a_env, a_name, a_value, a_flags);
}
