// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
// 0x1620ba0 UI_tag::SizeToText
// CI hash: 0x1620ba0 ?SizeToText@UI_tag@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "UI_tag_1620ba0.h"

// Measures the width of whichever of the two strings the label displays.
static inline float MeasureWidth(UI_Text* a_text)
{
    const float width = a_text->bounds.Width();
    if (a_text->useAltLabel) {
        const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->altLabel.c_str(), width, &a_text->color);
        return size.width;
    }
    const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->label.c_str(), width, &a_text->color);
    return size.width;
}

// Measures the height of whichever of the two strings the label displays.
static inline float MeasureHeight(UI_Text* a_text)
{
    const float width = a_text->bounds.Width();
    if (a_text->useAltLabel) {
        const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->altLabel.c_str(), width, &a_text->color);
        return size.height;
    }
    const TextSize1620ba0 size = g_textManager369ade0->GetTextExtent(a_text->label.c_str(), width, &a_text->color);
    return size.height;
}

// Sizes the tag to the displayed text.
void UI_tag::SizeToText()
{
    Layout(UIRect(0.0f, 0.0f, MeasureWidth(label), MeasureHeight(label)));
}
