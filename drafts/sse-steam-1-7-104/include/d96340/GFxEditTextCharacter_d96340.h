// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view that only places the listener part. The included header has one class for every character, GFxSprite
// TextCharacterBase, TextViewListener, OnScroll, BroadcastFromScript_d8f260, g_onScroller1a30188, unk010: GUESS(low)
#pragma once

#include "GFxIMEManager_dd4060.h"

extern const char g_onScroller1a30188[11];  // the name of the event

// Calls a method of every listener of an object; the first argument is the name of the method (the merged BroadcastFromScript).
void BroadcastFromScript_d8f260(const GASFnCall& a_call);

class TextCharacterBase : public GFxSprite
{
public:
    std::uint64_t unk010[46];  // 010
};

// Is told when the visible part of a text changes.
class TextViewListener
{
public:
    virtual void OnScroll() = 0;
};

class GFxEditTextCharacter : public TextCharacterBase, public TextViewListener
{
public:
    void OnScroll() override;  // compared: 0xd96340
};
