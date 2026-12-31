// Source exposure: mixed (community declarations; solved units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3bfe40 TESNPC::Function3bfe40
#include "TESNPC_3bfe40.h"

// The three channels of a packed colour, as the Windows macros GetRValue, GetGValue and GetBValue read them.
inline std::uint8_t GetRed(std::uint32_t a_color) { return static_cast<std::uint8_t>(a_color); }
inline std::uint8_t GetGreen(std::uint32_t a_color) { return static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_color) >> 8); }
inline std::uint8_t GetBlue(std::uint32_t a_color) { return static_cast<std::uint8_t>(a_color >> 16); }

// Gives the colour of the body; on request it is first mixed anew from a skin tint, for the player from the one that was chosen.
void TESNPC::Function3bfe40(NiColor& a_color, const TintMask* a_mask, bool a_update)
{
    constexpr std::uint8_t kNeutral = 0x80;

    const bool isPlayer = formID == PlayerCharacter::kPlayerFormID;
    if (a_update) {
        BSTArray<TintMask*> masks;
        if (!a_mask) {
            if (g_player3230778 && isPlayer) {
                Function3c9d00(*g_player3230778->tintLists.Function73f650(), masks);
            }
            for (std::uint32_t i = 0; i < masks.QSize(); ++i) {
                const TintMask* const mask = masks[i];
                if (mask && mask->type == TintMask::kSkinTone) {
                    a_mask = mask;
                    break;
                }
            }
        }

        if (a_mask) {
            const std::uint32_t tint = a_mask->color;
            const float         alpha = a_mask->alpha;
            const float         cover = alpha > 0.0f ? alpha : 0.0f;
            const float         grey = (1.0f - cover) * 0.5f;
            const float         red = alpha * GetRed(tint) * NiColor::kByteToUnit + grey;
            const float         green = alpha * GetGreen(tint) * NiColor::kByteToUnit + grey;
            const float         blue = alpha * GetBlue(tint) * NiColor::kByteToUnit + grey;

            bodyTintColor.red = ToColorByte(red);
            bodyTintColor.green = ToColorByte(green);
            bodyTintColor.blue = ToColorByte(blue);
        } else {
            bodyTintColor.red = kNeutral;
            bodyTintColor.green = kNeutral;
            bodyTintColor.blue = kNeutral;
        }
    }
    a_color.SetFromBytes(bodyTintColor.red, bodyTintColor.green, bodyTintColor.blue);
}
