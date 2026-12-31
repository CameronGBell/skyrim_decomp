// Source exposure: mixed (the pinned image listing; through the included headers: community headers, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// GRefCountImpl, GFxState, GFxLog: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged GFxEditTextCharacter_d921a0.h, which cannot be included beside this one
// GetLog, LogTarget, LogError, a_format, unk08, unk0C, unk10, unk024, resourceID, unk008, binding, Slot00 to Slot29, kIdMask: GUESS(low)
// fontReference, fontID, fontHeight, textColor, leftMargin, rightMargin, indent, leading, defaultText, alignment, kHasLayout, kHasOwnFont, kUsesDeviceFont, HasFlag, a_bit, HasLayout, HasOwnFont, UsesDeviceFont: GUESS(low)
// EditTextDef, flags, kTakesFormatsAsTheyAre, TakesFormatsAsTheyAre, ResetDefaultFormats_d99820, LoadFormats_d92310, definition, document, a_text, a_paragraph: GUESS(low)
#pragma once

#include "GFxDrawTextManager_1181d70.h"
#include "ResourceBinding_d93e90.h"

class GRefCountImpl
{
public:
    virtual ~GRefCountImpl();
    int  AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class GFxState : public GRefCountImpl
{
public:
    std::uint64_t unk10;  // 10
};

// The part of a log that takes messages.
class LogTarget
{
public:
    void LogError(const char* a_format, ...);  // callee at 0xd4c270

    std::uint64_t unk00;  // 00
};

class GFxLog : public GFxState, public LogTarget
{
};
static_assert(sizeof(GFxLog) == 0x20, "GFxLog size");

// What the movie file says about a text field. Partial view.
class EditTextDef
{
public:
    // The numbers of the bits of flags; the meanings are guesses.
    static constexpr int kHasOwnFont = 7;
    static constexpr int kUsesDeviceFont = 8;
    static constexpr int kHasLayout = 9;
    static constexpr int kTakesFormatsAsTheyAre = 11;

    // Whether the formats that the field has already are to be used without those of the file.
    bool TakesFormatsAsTheyAre() const { return HasFlag(kTakesFormatsAsTheyAre); }
    bool HasOwnFont() const { return HasFlag(kHasOwnFont); }
    bool UsesDeviceFont() const { return HasFlag(kUsesDeviceFont); }
    // Whether the margins, the indent and the leading are set.
    bool HasLayout() const { return HasFlag(kHasLayout); }

    bool HasFlag(int a_bit) const { return (flags >> a_bit) & 1; }

    std::uint8_t      unk00[0x20];    // 00
    ResourceReference fontReference;  // 20
    std::uint32_t     fontID;         // 30
    std::uint8_t      unk34[0x10];    // 34
    float             fontHeight;     // 44, in twips
    std::uint32_t     textColor;      // 48
    std::uint32_t     unk4C;          // 4C
    float             leftMargin;     // 50, in twips, as the next three
    float             rightMargin;    // 54
    float             indent;         // 58
    float             leading;        // 5C
    Scaleform::String defaultText;    // 60
    std::uint64_t     unk68;          // 68
    std::uint16_t     flags;          // 70
    std::uint32_t     alignment;      // 74
};
static_assert(offsetof(EditTextDef, flags) == 0x70, "EditTextDef::flags offset");
static_assert(offsetof(EditTextDef, alignment) == 0x74, "EditTextDef::alignment offset");

// A text field on the stage. Partial view.
class GFxEditTextCharacter
{
public:
    using TextFormat = Scaleform::Render::Text::TextFormat;
    using ParagraphFormat = Scaleform::Render::Text::ParagraphFormat;
    using DocView = Scaleform::Render::Text::DocView;

    // The part of a resource number that counts.
    static constexpr std::uint32_t kIdMask = 0xFFFF;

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
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual GFxLog* GetLog();  // 2A

    // Works out again which formats new text gets.
    void ResetDefaultFormats_d99820();  // compared: 0xd99820

    // Reads the formats from the definition of the field.
    void LoadFormats_d92310(TextFormat* a_text, ParagraphFormat* a_paragraph);  // compared: 0xd92310

    std::uint8_t     unk008[0x18];  // 008
    std::uint32_t    resourceID;    // 020
    std::uint8_t     unk024[0xEC];  // 024
    EditTextDef*     definition;    // 110
    DocView*         document;      // 118
    ResourceBinding* binding;       // 120
};
static_assert(offsetof(GFxEditTextCharacter, definition) == 0x110, "GFxEditTextCharacter::definition offset");
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
