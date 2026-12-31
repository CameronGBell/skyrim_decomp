// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UI_Button15f1f60, SetState, SetIconColor, a_state, a_color, State, kState_Ready, kState_Focused, kState_Off, kOffColor, kOffShade, unk58, state, label, icon, unk78, textColor, readyColor, focusColor, greyColor: GUESS(low) STANDIN; taken to be UI_Button3, whose merged header has no function for the icon's colour
// ButtonLabel15f1f60, SetColor, unk58, color, unk9C, shape: GUESS(low) STANDIN; taken to be UI_Text, whose merged header has the colour as four bytes
// UIShapeRef, UI_image, UI_element: from the included headers, labelled there
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/interface/UI_Text.h"
#include "../../skyrim/interface/UI_image.h"

// The label of a button. Its rendered shape is dropped when the colour changes.
class ButtonLabel15f1f60 : public UI_element
{
public:
    void SetColor(std::uint32_t a_color)
    {
        if (color != a_color) {
            shape = nullptr;
            color = a_color;
        }
    }

    std::uint8_t  unk58[0x40];  // 58
    std::uint32_t color;        // 98
    std::uint8_t  unk9C[0x3C];  // 9C
    UIShapeRef    shape;        // D8
};
static_assert(offsetof(ButtonLabel15f1f60, color) == 0x98, "ButtonLabel15f1f60::color offset");
static_assert(offsetof(ButtonLabel15f1f60, shape) == 0xD8, "ButtonLabel15f1f60::shape offset");

// A button with a label, an icon or both.
class UI_Button15f1f60 : public UI_element
{
public:
    enum State : std::int32_t
    {
        kState_Ready = 0,
        kState_Focused = 1,
        kState_Off = 2
    };

    // The colour of the label and the shade of the icon while the button is off.
    static constexpr std::uint32_t kOffColor = 0x61A0A0A0;
    static constexpr float         kOffShade = 0.1f;

    void SetState(std::int32_t a_state);       // compared: 0x15f1f60
    void SetIconColor(std::uint32_t a_color);  // callee at 0x15f1470

    std::uint8_t        unk58[0x0C];  // 58
    std::int32_t        state;        // 64
    ButtonLabel15f1f60* label;        // 68
    UI_image*           icon;         // 70
    std::uint8_t        unk78[0x1C];  // 78
    std::uint32_t       textColor;    // 94
    std::uint32_t       readyColor;   // 98
    std::uint32_t       focusColor;   // 9C
    std::uint32_t       greyColor;    // A0
};
static_assert(offsetof(UI_Button15f1f60, state) == 0x64, "UI_Button15f1f60::state offset");
static_assert(offsetof(UI_Button15f1f60, textColor) == 0x94, "UI_Button15f1f60::textColor offset");
static_assert(offsetof(UI_Button15f1f60, greyColor) == 0xA0, "UI_Button15f1f60::greyColor offset");
