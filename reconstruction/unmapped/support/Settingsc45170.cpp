// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc45170 Settingsc45170::IsValid
// CI hash: 0xc45170 ?IsValid@Settingsc45170@@QEBA?AUhkBool@@XZ
// Adapted bodies: none
#include "Settingsc45170.h"

// Adds up the tests; after the first that fails the others are left out.
hkBool Settingsc45170::IsValid() const
{
    hkBool valid = true;
    valid = valid && fraction00 >= 0.0f && fraction00 <= 1.0f;
    valid = valid && fraction04 >= 0.0f && fraction04 <= 1.0f;
    valid = valid && fraction08 >= 0.0f && fraction08 <= 1.0f;
    valid = valid && fraction0C >= 0.0f && fraction0C <= 1.0f;
    valid = valid && fraction10 >= 0.0f && fraction10 <= 1.0f;
    valid = valid && amount14 >= 0.0f;
    valid = valid && amount18 >= 0.0f;
    valid = valid && amount1C >= 0.0f;
    valid = valid && amount20 >= 0.0f;
    valid = valid && amount24 >= 0.0f;
    valid = valid && amount28 >= 0.0f;
    valid = valid && amount2C >= 0.0f;
    return valid;
}
