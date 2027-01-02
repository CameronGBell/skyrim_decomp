// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchPage: EXE_RTTI
// UITextInput, Insert, Clear, cursor, text, bounds, KeyResult, kKey_Cancel, kKey_Edit, kKey_Accept, HandleKey, a_key, TextWidth, Draw, Tick, HitTest, Cancel, Open, input, isOpen, unkA1, g_unk20db8b8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

#include "UI_page.h"

// The text the player types, and where the next letter goes.
class UITextInput
{
public:
    // What is to be done after a key.
    enum KeyResult : std::int32_t
    {
        kKey_Cancel = 0,
        kKey_Edit = 1,
        kKey_Accept = 2
    };

    void Insert(std::string a_text);
    KeyResult HandleKey(char a_key);  // compared: 0x1610ca0
    int TextWidth();                  // callee at 0x1610fb0; guess: the width the text takes up

    void Clear()
    {
        cursor = 0;
        text.clear();
    }

    std::string  text;    // 00
    UIRect       bounds;  // 20
    std::int32_t cursor;  // 30
};
static_assert(offsetof(UITextInput, cursor) == 0x30, "UITextInput::cursor");

// Guess from the name and the use: the page that asks for a text to search for.
class SearchPage : public UI_page
{
public:
    virtual ~SearchPage();                                       // 00
    virtual void Draw();                                         // 02
    virtual void Tick(float a_elapsed);                          // 03
    virtual bool HitTest(const UIPoint& a_point, UIHit* a_hit);  // 04

    bool Cancel();
    void Open();

    UITextInput input;  // 68
    bool        isOpen;  // A0
    bool        unkA1;   // A1
};
static_assert(offsetof(SearchPage, isOpen) == 0xA0, "SearchPage::isOpen");

extern float g_unk20db8b8;  // 0x20db8b8
