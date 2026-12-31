// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UIShapeRef::operator= through UI_Text.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110 (MIT).
// UI_tag: EXE_RTTI; partial view. The type has a label and a second child, as in UI_tag_1620b70.h.
// UI_Text, UI_element, UIRect, UIColor: from skyrim/interface/UI_Text.h and its included headers, labelled there
// TextSize1620ba0, TextManager1620ba0, GetTextExtent, g_textManager369ade0, MeasureWidth, MeasureHeight, SizeToText, Layout, SetValue, label, child, width, height, a_size, a_width, a_text, a_style, a_parent, a_bounds, a_value, size: GUESS(low)
#pragma once

#include "../../skyrim/interface/UI_Text.h"
#include "../../skyrim/interface/ItemList_904df0.h"

struct TextSize1620ba0
{
    float width;
    float height;
};

class TextManager1620ba0
{
public:
    // The style starts at the colour, as in UI_Text3_15e8680.h.
    TextSize1620ba0 GetTextExtent(const char* a_text, float a_width, const UIColor* a_style);  // callee at 0x1182970
};
extern TextManager1620ba0* g_textManager369ade0;  // rva: 0x369ade0

class UI_tag : public UI_element
{
public:
    // Adapted bodies: allocation follows StandardItemData::operator new in skyrim/interface/ItemList_904df0.h.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState369ac98 != kInitialized904df0) {
            g_memoryManager369a810.Initialize(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    static void operator delete(void*, std::size_t);  // callee at 0x15a743c, sized cleanup on construction failure
    explicit UI_tag(UI_element* a_parent);  // callee at 0x1621210
    void Layout(const UIRect& a_bounds);    // callee at 0x1621100
    void SetValue(const char* a_value);     // callee at 0x1620eb0
    void SizeToText();

    UI_Text*    label;  // 58
    UI_element* child;  // 60
};
static_assert(sizeof(UI_tag) == 0x68, "UI_tag size");
