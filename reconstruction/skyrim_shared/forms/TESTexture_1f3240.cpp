// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1f3240 TESTexture::Function1f3240
#include "TESTexture_1f3240.h"

// Return the texture name from a TESTexture, falling back to the form's resolved name.
const char* TESTexture::Function1f3240(TESForm* a_form, void* a_arg2)
{
    TESTexture* texture = dynamic_cast<TESTexture*>(a_form);
    if (!texture) {
        const char* name = Function1df5b0(a_form, a_arg2);
        return name ? name : kEmptyString;
    }
    return texture->textureName.value;
}
