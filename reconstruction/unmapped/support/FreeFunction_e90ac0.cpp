// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe90ac0 Functione90ac0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_e90ac0.h"

// Appends triangle vertex indices to the left and right chain buffers according to side flags.
void Functione90ac0(
    Tessellator_e90ac0* tessellator,
    std::uint32_t       v1,
    std::uint32_t       v2,
    std::uint32_t       v3)
{
    std::uint8_t side1 = static_cast<std::uint8_t>((v1 >> 30) & 1u);
    std::uint8_t side2 = static_cast<std::uint8_t>((v2 >> 30) & 1u);
    v1 &= ~Tessellator_e90ac0::kSideFlag;
    v2 &= ~Tessellator_e90ac0::kSideFlag;
    v3 &= ~Tessellator_e90ac0::kSideFlag;

    if (side1 == side2) {
        tessellator->left2F8.PushBack(v2);
        tessellator->right318.PushBack(v2);
        if (side1 != 0) {
            tessellator->left2F8.PushBack(v1);
            tessellator->right318.PushBack(v3);
        } else {
            tessellator->right318.PushBack(v1);
            tessellator->left2F8.PushBack(v3);
        }
    } else {
        tessellator->left2F8.PushBack(v3);
        tessellator->right318.PushBack(v3);
        if (side1 != 0) {
            tessellator->left2F8.PushBack(v1);
            tessellator->right318.PushBack(v2);
        } else {
            tessellator->right318.PushBack(v1);
            tessellator->left2F8.PushBack(v2);
        }
    }
}
