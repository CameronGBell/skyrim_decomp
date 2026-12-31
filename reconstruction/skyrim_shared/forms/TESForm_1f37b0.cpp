// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f37b0 TESForm::Function1f37b0
// Adapted bodies: none
#include "TESForm_1f37b0.h"

// Returns a float selected from a derived subobject or Form1FC field based on formType, falling back to g_float17e2820.
float TESForm::Function1f37b0(const TESForm* a_form)
{
    float result = g_float17e2820;
    if (!a_form) {
        return result;
    }

    const SubObj1f37b0* sub = nullptr;
    switch (static_cast<unsigned int>(a_form->formType)) {
    case 0x2B:
        result = static_cast<const Form1FC*>(a_form)->value;
        break;
    case 0x1E:
        sub = &static_cast<const FormD8*>(a_form)->sub;
        break;
    case 0x2E:
        sub = &static_cast<const FormF0*>(a_form)->sub;
        break;
    case 0x2A:
        if (Function9924d0()) {
            sub = &static_cast<const FormB0*>(a_form)->sub;
        }
        break;
    case 0x29:
        sub = &static_cast<const FormB0*>(a_form)->sub;
        break;
    case 0x20:
    case 0x21:
    case 0x2D:
    case 0x31:
    case 0x34:
        if (a_form != g_form31df2b0 || Function9924d0()) {
            sub = &static_cast<const Form98*>(a_form)->sub;
        }
        break;
    case 0x1B:
        sub = &static_cast<const Form98*>(a_form)->sub;
        break;
    case 0x17:
        sub = &static_cast<const Form148*>(a_form)->sub;
        break;
    case 0x1C:
        sub = &static_cast<const Form90*>(a_form)->sub;
        break;
    case 0x1A:
        sub = &static_cast<const Form78*>(a_form)->sub;
        break;
    case 0x1F:
        sub = &static_cast<const FormA0*>(a_form)->sub;
        break;
    default:
        break;
    }

    if (sub) {
        result = sub->value;
    }
    return result;
}
