// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: adapted from this project’s ValueInterface_cf8510 unit at 41e2695adf (CC0-1.0) using the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xcf8450 ValueInterface_cf8450::SetText
// CI hash: 0xcf8450 ?SetText@ValueInterface_cf8450@@QEBA_NPEAXPEBD_N@Z
// Adapted bodies: SetText and string wrapper from ValueInterface_cf8510 (CC0-1.0).
#include "ValueInterface_cf8450.h"

// Set a text field directly or assign the corresponding property on another character.
bool ValueInterface_cf8450::SetText(void* a_data, const char* a_text, bool a_isHTML) const
{
    constexpr std::int32_t kTextFieldType = 4;
    GFxASCharacter* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    if (character->Slot2C() != kTextFieldType) {
        return SetMember(a_data, a_isHTML ? g_string1a23718 : g_string18eecd4, StringValue_cf8450(a_text), true);
    }
    static_cast<TextField_cf8450*>(character)->SetString(a_text, a_isHTML);
    return true;
}
