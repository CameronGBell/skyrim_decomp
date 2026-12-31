// Source exposure: mixed (community headers; CrashLogger PDB names; the project's earlier draft of 0xd956a0; the pinned image listing).
// Code origin: adapted from the project's earlier draft of 0xd956a0 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: GFxEditTextCharacter::FollowLink, from the project's earlier draft of 0xd956a0.
// GFxASCharacter, GFxMovieRoot, Invoke: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxEventId, GetMovieRoot, parent: GUESS(low)
// CallValue, Pointd956a0, TextFormat, StyledText, DocView, ScriptPart, FollowLink and all other members, constants and parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../unmapped/support/FreeFunction_cfe300.h"
#include "GFxValue_9911b0.h"
#include "GString_cff530.h"

extern const char g_functionLinkPrefix1a302e8[12];  // how a link starts that calls a function of the script

// A value for a call of the script.
class CallValue : public GFxValue
{
public:
    static constexpr std::uint32_t kString = 4;

    CallValue()
    {
        _objectInterface = nullptr;
        _type = 0;
    }
    ~CallValue() { DropObject(); }

    void SetString(const char* a_text)
    {
        DropObject();
        _type = kString;
        _value.string = a_text;
    }

private:
    // Gives an object back that the value holds.
    void DropObject()
    {
        if (IsManagedValue()) {
            ReleaseObject_cf6890(_objectInterface, this, _value.string);
            _objectInterface = nullptr;
        }
    }

    static void ReleaseObject_cf6890(ObjectInterface* a_interface, GFxValue* a_value, const void* a_data);
};
static_assert(sizeof(CallValue) == 0x18, "CallValue size");

struct Pointd956a0
{
    float x;  // 00
    float y;  // 04
};

// What happened to a character.
struct GFxEventId
{
    static constexpr std::uint32_t kRelease = 0x800;

    std::uint32_t id;          // 00
    std::uint8_t  unk04[7];    // 04
    std::int8_t   mouseIndex;  // 0B
};
static_assert(offsetof(GFxEventId, mouseIndex) == 0xB, "GFxEventId::mouseIndex offset");

// How a part of a text looks and where it links to.
struct TextFormat
{
    bool IsUrlSet_d94ef0() const;

    std::uint64_t unk00[3];  // 00
    GString       url;       // 18
};
static_assert(offsetof(TextFormat, url) == 0x18, "TextFormat::url offset");

struct StyledText
{
    static constexpr std::uint8_t kHasLinks = 1;

    bool GetFormatAt_e41ca0(const TextFormat** a_format, const void** a_paragraphFormat, std::size_t a_index) const;

    std::uint64_t unk00[8];  // 00
    std::uint8_t  flags;     // 40
};
static_assert(offsetof(StyledText, flags) == 0x40, "StyledText::flags offset");

struct DocView
{
    static constexpr std::size_t kNoCharacter = ~static_cast<std::size_t>(0);

    std::size_t GetCharIndexAtPoint_e4cb30(float a_x, float a_y);

    std::uint64_t unk00[2];  // 00
    StyledText*   text;      // 10
};
static_assert(offsetof(DocView, text) == 0x10, "DocView::text offset");

class GFxASCharacter;

// The part of a character that scripts reach.
class ScriptPart
{
public:
    GFxASCharacter* ToCharacter_d14810();
};

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GRefCountNTSImpl
{
public:
    virtual void          Slot01();
    virtual void          Slot02();
    virtual void          Slot03();
    virtual void          Slot04();
    virtual void          Slot05();
    virtual void          Slot06();
    virtual void          Slot07();
    virtual void          Slot08();
    virtual void          Slot09();
    virtual void          Slot0A();
    virtual void          Slot0B();
    virtual void          Slot0C();
    virtual void          Slot0D();
    virtual void          Slot0E();
    virtual void          Slot0F();
    virtual void          Slot10();
    virtual void          Slot11();
    virtual void          Slot12();
    virtual void          Slot13();
    virtual void          Slot14();
    virtual GFxMovieRoot* GetMovieRoot();  // 15

    std::uint64_t   unk10[4];    // 10
    GFxASCharacter* parent;      // 30
    std::uint64_t   unk38[12];   // 38
    ScriptPart      scriptPart;  // 98
};
static_assert(offsetof(GFxASCharacter, scriptPart) == 0x98, "GFxASCharacter::scriptPart offset");

// The top of a movie. Partial view.
class GFxMovieRoot
{
public:
    virtual ~GFxMovieRoot();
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
    virtual bool Invoke(const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_argCount);  // 17

    // Calls the function that a_methodName stands for, looked up from a_character (compared in GFxMovieRoot_d4adb0.cpp).
    bool InvokeAlias_d4adb0(GFxASCharacter* a_character, const char* a_methodName, GFxValue* a_result, const GFxValue* a_args, std::uint32_t a_argCount);
};

// A text field on the stage. Partial view.
class GFxEditTextCharacter : public GFxASCharacter
{
public:
    static constexpr std::uint32_t kSelectableBit = 1;  // the number of the bit in textFlags

    // Follows the link under the mouse when a button is let go. False when there is none.
    bool FollowLink(const GFxEventId& a_event);  // compared: 0xd956a0

private:
    bool IsSelectable() const { return (textFlags >> kSelectableBit) & 1; }
    // Where a mouse is, in the coordinates of the text.
    bool GetMousePosition_d94f20(std::int32_t a_mouseIndex, Pointd956a0* a_position, void* a_unknown);

    std::uint64_t unkA0[15];  // A0
    DocView*      document;   // 118
    std::uint64_t unk120[8];  // 120
    std::uint16_t textFlags;  // 160
};
