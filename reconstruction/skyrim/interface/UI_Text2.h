// Source exposure: mixed (names from momusdigital/f4_decomp@ac7151ed (CC0-1.0) through the text parameters; the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UI_Text2: EXE_RTTI
// Function1608200, holderD0, SetText, SetColor, a_color, style, shape, label, altLabel, useAltLabel: GUESS(low)
// GFxDrawTextManager, TextParams, textColor: from bsscaleform/FreeFunction_1178880.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "../../bsscaleform/FreeFunction_1178880.h"
#include "UI_Text.h"
#include "UI_element2.h"

// Guess from the base class: a line of text in a dialog. Its members lie where those of the other text class do.
class UI_Text2 : public UI_element2
{
public:
    virtual ~UI_Text2();  // 00

    void Function1608200();  // compared: 0x1608200
    void SetText(const std::string& a_text);  // callee at 0x1608810

    void SetColor(std::uint32_t a_color)
    {
        if (style.textColor != a_color) {
            shape = nullptr;
            style.textColor = a_color;
        }
    }

    std::string                    label;        // 58
    std::string                    altLabel;     // 78
    GFxDrawTextManager::TextParams style;        // 98
    void*                          holderD0;     // D0
    UIShapeRef                     shape;        // D8
    bool                           useAltLabel;  // E0
};
static_assert(offsetof(UI_Text2, style) == 0x98, "UI_Text2::style");
static_assert(offsetof(UI_Text2, holderD0) == 0xD0, "UI_Text2::holderD0");
static_assert(offsetof(UI_Text2, shape) == 0xD8, "UI_Text2::shape");
static_assert(offsetof(UI_Text2, useAltLabel) == 0xE0, "UI_Text2::useAltLabel");
static_assert(sizeof(UI_Text2) == 0xE8, "UI_Text2 size");
