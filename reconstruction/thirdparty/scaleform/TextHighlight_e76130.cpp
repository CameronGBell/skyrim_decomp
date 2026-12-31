// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe76130 TextHighlight_e76130::TakeUnsetFrom
// CI hash: 0xe76130 ?TakeUnsetFrom@TextHighlight_e76130@@QEAAXAEBU1@@Z
// Adapted bodies: none
#include "TextHighlight_e76130.h"

// Keeps what is set and takes the rest from a_other.
void TextHighlight_e76130::TakeUnsetFrom(const TextHighlight_e76130& a_other)
{
    if (!GetStyle() && a_other.GetStyle()) {
        SetStyle(a_other.GetStyle());
    }
    if (!HasColor00() && a_other.HasColor00()) {
        SetColor00(a_other.colors[0]);
    }
    if (!HasColor04() && a_other.HasColor04()) {
        SetColor04(a_other.colors[1]);
    }
    if (!HasColor08() && a_other.HasColor08()) {
        SetColor08(a_other.colors[2]);
    }
}
