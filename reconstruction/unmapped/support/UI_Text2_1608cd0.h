// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// UI_Text2, UI_Text2::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// UITextRect, UITextElement, UITextBase, UITextString, UITextFontStr, UITextStyle, UITextRefObj, UITextRefPtr, UITextManager, gUITextDefaultRect, gUITextManager, gUITextDefaultFont: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct UITextRect
{
    float v0;
    float v1;
    float v2;
    float v3;
};
static_assert(sizeof(UITextRect) == 0x10, "UITextRect size");

extern alignas(16) const UITextRect gUITextDefaultRect;

class UITextElement
{
public:
    UITextElement(void* arg1, void* arg2, const UITextRect& rect);
    virtual ~UITextElement();
};

class UITextBase : public UITextElement
{
public:
    UITextBase()
        : UITextElement(nullptr, nullptr, UITextRect(gUITextDefaultRect))
    {
        flag08 = true;
        flag09 = true;
        field0C = 0.0f;
        field10 = 0.0f;
        field14 = 1.0f;
        field18 = 1.0f;
        ptr30 = nullptr;
        type50 = 0x10u;
    }

    bool flag08;
    bool flag09;
    std::uint8_t unk0A[0x02];
    float field0C;
    float field10;
    float field14;
    float field18;
    std::uint8_t unk1C[0x14];
    void* ptr30;
    std::uint8_t unk38[0x18];
    std::uint32_t type50;
    std::uint32_t unk54;
};
static_assert(offsetof(UITextBase, flag08) == 0x08, "UITextBase::flag08 offset");
static_assert(offsetof(UITextBase, field0C) == 0x0C, "UITextBase::field0C offset");
static_assert(offsetof(UITextBase, field14) == 0x14, "UITextBase::field14 offset");
static_assert(offsetof(UITextBase, field18) == 0x18, "UITextBase::field18 offset");
static_assert(offsetof(UITextBase, ptr30) == 0x30, "UITextBase::ptr30 offset");
static_assert(offsetof(UITextBase, type50) == 0x50, "UITextBase::type50 offset");
static_assert(sizeof(UITextBase) == 0x58, "UITextBase size");

struct UITextString
{
    UITextString()
    {
        length10 = 0;
        capacity18 = 0x0Fu;
        buf00[0] = '\0';
    }

    ~UITextString();

    char buf00[0x10];
    std::uint64_t length10;
    std::uint64_t capacity18;
};
static_assert(offsetof(UITextString, length10) == 0x10, "UITextString::length10 offset");
static_assert(offsetof(UITextString, capacity18) == 0x18, "UITextString::capacity18 offset");
static_assert(sizeof(UITextString) == 0x20, "UITextString size");

struct UITextFontStr
{
    void Assign(const char* fontName);
    std::uint8_t unk00[0x08];
};

struct UITextStyle
{
    UITextStyle();
    ~UITextStyle();
    void ApplyDefault(void* defaultStyle);

    std::uint32_t color00;
    std::uint32_t field04;
    std::uint32_t unk08;
    std::uint32_t field0C;
    float size10;
    std::uint32_t unk14;
    UITextFontStr font18;
    std::uint8_t unk20;
    bool flag21;
    bool flag22;
    std::uint8_t unk23[0x15];
    std::uint32_t field38;
    std::uint32_t unk3C;
};
static_assert(offsetof(UITextStyle, size10) == 0x10, "UITextStyle::size10 offset");
static_assert(offsetof(UITextStyle, font18) == 0x18, "UITextStyle::font18 offset");
static_assert(offsetof(UITextStyle, flag21) == 0x21, "UITextStyle::flag21 offset");
static_assert(offsetof(UITextStyle, field38) == 0x38, "UITextStyle::field38 offset");
static_assert(sizeof(UITextStyle) == 0x40, "UITextStyle size");

struct UITextRefObj
{
    void Release();
};

struct UITextRefPtr
{
    UITextRefPtr()
        : ptr(nullptr)
    {
    }

    ~UITextRefPtr();

    UITextRefObj* ptr;
};
static_assert(sizeof(UITextRefPtr) == 0x08, "UITextRefPtr size");

struct UITextManager
{
    void* GetDefaultStyle();
};

extern UITextManager* gUITextManager;
extern const char gUITextDefaultFont[];

class UI_Text2 : public UITextBase
{
public:
    UI_Text2();  // compared: 0x1608cd0

    UITextString str58;
    UITextString str78;
    UITextStyle style98;
    UITextRefPtr refD8;
    bool flagE0;
    std::uint8_t unkE1[0x07];
};
static_assert(offsetof(UI_Text2, str58) == 0x58, "UI_Text2::str58 offset");
static_assert(offsetof(UI_Text2, str78) == 0x78, "UI_Text2::str78 offset");
static_assert(offsetof(UI_Text2, style98) == 0x98, "UI_Text2::style98 offset");
static_assert(offsetof(UI_Text2, refD8) == 0xD8, "UI_Text2::refD8 offset");
static_assert(offsetof(UI_Text2, flagE0) == 0xE0, "UI_Text2::flagE0 offset");
