// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community and symbol declarations through the merged FreeFunction_dd8690.h and GASFnCall_d0c840.h).
// Code origin: reconstruction from the pinned image listing; the rectangle and extension cases are adapted from the merged ReadButtonProperty in unmapped/support/FreeFunction_dd8690.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxSprite::GetProperty, GFxSprite::spriteDef, GFxSprite::currentFrame, GFxSpriteDef: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::GetEnvironment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSprite::BaseProperty, GFxSprite::GetLoadedFrameCount, GFxSprite::flagsE8, GFxSprite::scaleBounds, GFxSprite::loadProgress, GFxSprite::hitArea, GFxSprite::flags348, GFxSprite::focusEnabled, GFxSprite::unk34A, GFxSpriteDef::GetFrameCount: GUESS(low)
// LoadProgress_d62090, LoadProgress_d62090::frame, LoadProgress_d62090::finished, CharacterHandle_d62090: GUESS(low) STANDIN
// SpriteProperty_d62090, kCurrentFrame, kTotalFrames, kFramesLoaded, kProperty28, kFocusEnabled, kProperty34, kScale9Grid, kHitArea, kExtensionFlag: GUESS(low)
// SetInteger_d2e0d0, SetCharacterHandle_d0d620, a_id, a_result, a_value, a_integer, a_handle: GUESS(low)
// ScriptRectangle_dd8690, ScaleBounds_dd8690, PixelEdges_dd8690: from unmapped/support/FreeFunction_dd8690.h, labelled there
// GASObject, GASValue, GASGlobalContext, GASEnvironment, CollectedPtr: from GASFnCall_d0c840.h, labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_dd8690.h"

struct CharacterHandle_d62090;

// The numbers of the built-in properties of a character.
enum SpriteProperty_d62090
{
    kCurrentFrame = 4,
    kTotalFrames = 5,
    kFramesLoaded = 12,
    kProperty28 = 28,
    kFocusEnabled = 33,
    kProperty34 = 34,
    kScale9Grid = 36,
    kHitArea = 37,
    kExtensionFlag = 69,
};

void SetInteger_d2e0d0(GASValue* a_value, std::uint32_t a_integer);                          // callee at 0xd2e0d0
void SetCharacterHandle_d0d620(GASValue* a_value, CharacterHandle_d62090* a_handle);  // callee at 0xd0d620

class GFxSpriteDef
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual std::uint32_t GetFrameCount();  // 0A
};

// How far a movie that is still being loaded has come.
struct LoadProgress_d62090
{
    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t frame;        // 20
    std::uint32_t unk24;        // 24
    bool          finished;     // 28
};
static_assert(offsetof(LoadProgress_d62090, finished) == 0x28, "LoadProgress_d62090::finished offset");

class GFxSprite
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual GASEnvironment* GetEnvironment();  // 1B

    bool GetProperty(SpriteProperty_d62090 a_id, GASValue* a_result);   // compared: 0xd62090
    bool BaseProperty(SpriteProperty_d62090 a_id, GASValue* a_result);  // callee at 0xd346e0

    // The frames that can be shown so far; all of them once loading is over.
    std::uint32_t GetLoadedFrameCount() const
    {
        if (loadProgress && !loadProgress->finished) {
            return loadProgress->frame;
        }
        return spriteDef->GetFrameCount();
    }

    std::uint8_t              unk008[0xE0];   // 008
    std::uint32_t             flagsE8;        // 0E8
    std::uint8_t              unk0EC[0x24];   // 0EC
    GFxSpriteDef*             spriteDef;      // 110
    std::uint64_t             unk118;         // 118
    const ScaleBounds_dd8690* scaleBounds;    // 120
    std::uint8_t              unk128[0x24];   // 128
    std::uint32_t             currentFrame;   // 14C
    std::uint8_t              unk150[0x1C0];  // 150
    LoadProgress_d62090*      loadProgress;   // 310
    std::uint8_t              unk318[0x18];   // 318
    CharacterHandle_d62090*   hitArea;        // 330
    std::uint8_t              unk338[0x10];   // 338
    std::uint8_t              flags348;       // 348
    std::uint8_t              focusEnabled;   // 349
    std::uint8_t              unk34A;         // 34A
    std::uint8_t              unk34B[5];      // 34B
};
static_assert(offsetof(GFxSprite, flagsE8) == 0xE8, "GFxSprite::flagsE8 offset");
static_assert(offsetof(GFxSprite, scaleBounds) == 0x120, "GFxSprite::scaleBounds offset");
static_assert(offsetof(GFxSprite, currentFrame) == 0x14C, "GFxSprite::currentFrame offset");
static_assert(offsetof(GFxSprite, loadProgress) == 0x310, "GFxSprite::loadProgress offset");
static_assert(offsetof(GFxSprite, hitArea) == 0x330, "GFxSprite::hitArea offset");
static_assert(sizeof(GFxSprite) == 0x350, "GFxSprite size");
