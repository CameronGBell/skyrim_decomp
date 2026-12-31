// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextFormat, ParagraphFormat, StyledText, GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// TextDocument::GetLineOffset_e4d8d0, TextDocument::AppendHtml_e48610: CRASHLOGGER_PDB(59818@2026.10.24); members of DocView there
// TextFormat::Merge_dffb60, ParagraphFormat::Merge_e00070, GASTextFormatObject::SetTextFormat_dcaa70, GASTextFormatObject::SetParagraphFormat_dca300, GASTextFormatObject::textFormat, GASTextFormatObject::paragraphFormat, StyledText::SetNewTextFormat_e45180, StyledText::SetNewParagraphFormat_e450a0, StyledText::newParagraphFormat, StyledText::newTextFormat, HtmlImageArray::images, HtmlImageArray::size, HtmlImageArray::capacity, HtmlImageArray::heap, TextSelection::GetBegin, TextSelection::GetEnd, TextSelection::Smaller, TextSelection::Larger, TextSelection::anchor, TextSelection::cursor, TextEditor::kRichClipboardBit, TextEditor::UsesRichClipboard, TextEditor::Copy_e51400, TextEditor::Cut_e51570, TextEditor::Paste_e53160, TextEditor::selection, TextEditor::flags, TextDocument::kNotFound, TextDocument::kMeasure, TextDocument::SetNewTextFormat, TextDocument::SetNewParagraphFormat, TextDocument::GetCharIndexAtPoint_e4cb30, TextDocument::text, TextDocument::editor, TextStyle::sheet, GFxEditTextCharacter::SetSelection, GFxEditTextCharacter::GetCaretIndex, GFxEditTextCharacter::GetBeginIndex, GFxEditTextCharacter::GetEndIndex, GFxEditTextCharacter::HasStyleSheet, GFxEditTextCharacter::LoadImages_d97610, GFxEditTextCharacter::document, GFxEditTextCharacter::style: GUESS(low)
// GASTextFormatObject, HtmlImageArray, TextSelection, TextEditor, TextDocument, TextStyle: GUESS(low) STANDIN
// TextFormat::AddRef, TextFormat::Release, ParagraphFormat::AddRef, ParagraphFormat::Release, StyledText::GetLength, StyledText::GetFormats, TextDocument::GetStyledText, TextDocument::ReplaceText, TextEditor::GetCursorPosition, TextEditor::SetCursorPosition: GUESS(low); for the compared function at 0xd89af0
// TextDocument::SetTextFormat, TextDocument::SetParagraphFormat: CRASHLOGGER_PDB(59818@2026.10.24); members of DocView there
// GStringDH, GStringDH::heap, GColor, GColor::colorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declarations only, the constructor of GColor is ours
// TextFormat::kBlack, TextFormat::references, TextFormat::fontList, TextFormat::url, TextFormat::imageDesc, TextFormat::fontHandle, TextFormat::color, TextFormat::unk3C, TextFormat::unk40, TextFormat::presentMask, ParagraphFormat::references, ParagraphFormat::tabStops, ParagraphFormat::unk10, ParagraphFormat::presentMask: GUESS(low)
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

// Views of a text field and its text as the script functions use them.

// A string that names its own heap; it starts empty.
class GStringDH : public GString
{
public:
    explicit GStringDH(GMemoryHeap* a_heap);  // callee at 0xcfcc30

    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// A colour as one number: opacity, red, green and blue.
struct GColor
{
    explicit GColor(std::uint32_t a_data) : colorData(a_data) {}

    std::uint32_t colorData;  // 00
};

// How characters look. Parts that are not set keep what they were in a merge.
class TextFormat
{
public:
    static constexpr std::uint32_t kBlack = 0xFF000000;

    // Sets nothing: empty texts from a_heap, no image, an opaque black colour and every other part zero.
    explicit TextFormat(GMemoryHeap* a_heap) :
        references(1), fontList(a_heap), url(a_heap), imageDesc(nullptr), fontHandle(nullptr), color(GColor(kBlack)), unk3C(0), unk40(0), presentMask(0)
    {
    }
    ~TextFormat();  // callee at 0xd403b0

    void AddRef() { ++references; }
    void Release();  // callee at 0xd98ce0

    TextFormat Merge_dffb60(const TextFormat& a_changes) const;

    std::uint32_t references;   // 00
    GStringDH     fontList;     // 08
    GStringDH     url;          // 18
    void*         imageDesc;    // 28
    void*         fontHandle;   // 30
    GColor        color;        // 38
    std::uint32_t unk3C;        // 3C
    std::uint8_t  unk40;        // 40
    std::uint16_t presentMask;  // 42
};
static_assert(sizeof(TextFormat) == 0x48, "TextFormat size");
static_assert(offsetof(TextFormat, presentMask) == 0x42, "TextFormat::presentMask offset");

// How paragraphs look; the same for them.
class ParagraphFormat
{
public:
    // Sets nothing: no tab stops and every other part zero.
    ParagraphFormat() : references(1), tabStops(nullptr), unk10(nullptr), presentMask(0) {}
    ~ParagraphFormat();  // callee at 0xdfeaf0; it runs where the object ends

    void AddRef() { ++references; }
    void Release();  // callee at 0xd98d10

    ParagraphFormat Merge_e00070(const ParagraphFormat& a_changes) const;

    std::uint32_t references;   // 00
    void*         tabStops;     // 08
    void*         unk10;        // 10
    std::uint32_t presentMask;  // 18
};
static_assert(sizeof(ParagraphFormat) == 0x20, "ParagraphFormat size");

// The script TextFormat object.
class GASTextFormatObject : public GASObject
{
public:
    explicit GASTextFormatObject(GASEnvironment* a_env);  // compared: 0xdc7db0
    ~GASTextFormatObject() override;

    void SetTextFormat_dcaa70(GASStringContext* a_context, const TextFormat& a_format);
    void SetParagraphFormat_dca300(GASStringContext* a_context, const ParagraphFormat& a_format);

    TextFormat textFormat;            // 68
    ParagraphFormat paragraphFormat;  // B0
};
static_assert(offsetof(GASTextFormatObject, textFormat) == 0x68, "GASTextFormatObject::textFormat offset");
static_assert(offsetof(GASTextFormatObject, paragraphFormat) == 0xB0, "GASTextFormatObject::paragraphFormat offset");
static_assert(sizeof(GASTextFormatObject) == 0xD0, "GASTextFormatObject size");

// The text of a field with its formats.
class StyledText
{
public:
    void SetNewTextFormat_e45180(const TextFormat& a_format);
    void SetNewParagraphFormat_e450a0(const ParagraphFormat& a_format);
    std::size_t GetLength() const;  // callee at 0xe40800
    bool GetFormats(TextFormat** a_format, ParagraphFormat** a_paragraphFormat, std::size_t a_index) const;  // callee at 0xe41ca0

    std::uint64_t unk00[6];               // 00
    ParagraphFormat* newParagraphFormat;  // 30
    TextFormat* newTextFormat;            // 38
};
static_assert(offsetof(StyledText, newParagraphFormat) == 0x30, "StyledText::newParagraphFormat offset");

// The images that an HTML text names.
class HtmlImageArray
{
public:
    explicit HtmlImageArray(GMemoryHeap* a_heap) : images(nullptr), size(0), capacity(0), heap(a_heap) {}
    ~HtmlImageArray();  // callee at 0xd8de50

    void* images;          // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
    GMemoryHeap* heap;     // 18
};

// The part of a text that is selected. The two places are in the order in which the user made the selection.
class TextSelection
{
public:
    std::size_t GetBegin() const { return Smaller(anchor, cursor); }
    std::size_t GetEnd() const { return Larger(anchor, cursor); }

    static std::size_t Smaller(std::size_t a_a, std::size_t a_b) { return a_a < a_b ? a_a : a_b; }
    static std::size_t Larger(std::size_t a_a, std::size_t a_b) { return a_a > a_b ? a_a : a_b; }

    std::uint64_t unk00[7];  // 00
    std::size_t anchor;      // 38, which of the two is the anchor is a guess
    std::size_t cursor;      // 40
};
static_assert(offsetof(TextSelection, anchor) == 0x38, "TextSelection::anchor offset");

// What lets the user change the text of a field.
class TextEditor
{
public:
    static constexpr std::uint32_t kRichClipboardBit = 2;

    bool UsesRichClipboard() const { return (flags >> kRichClipboardBit) & 1; }

    void Copy_e51400(std::size_t a_begin, std::size_t a_end, bool a_withFormats);
    void Cut_e51570(std::size_t a_begin, std::size_t a_end, bool a_withFormats);
    void Paste_e53160(std::size_t a_begin, std::size_t a_end, bool a_withFormats);
    std::size_t GetCursorPosition() const;                  // callee at 0xe51d30
    void SetCursorPosition(std::size_t a_position, bool a_flag);  // callee at 0xe536d0

    std::uint64_t unk00[2];    // 00
    TextSelection* selection;  // 10
    std::uint8_t unk18[0x70];  // 18
    std::uint8_t flags;        // 88
};
static_assert(offsetof(TextEditor, flags) == 0x88, "TextEditor::flags offset");

// The text of a field together with its lines on the screen.
class TextDocument
{
public:
    static constexpr std::size_t kNotFound = static_cast<std::size_t>(-1);
    static constexpr std::size_t kMeasure = static_cast<std::size_t>(-1);

    void SetNewTextFormat(const TextFormat& a_format) { text->SetNewTextFormat_e45180(a_format); }
    void SetNewParagraphFormat(const ParagraphFormat& a_format) { text->SetNewParagraphFormat_e450a0(a_format); }

    std::size_t GetCharIndexAtPoint_e4cb30(float a_x, float a_y);
    std::size_t GetLineOffset_e4d8d0(std::uint32_t a_line);
    void AppendHtml_e48610(const char* a_html, std::size_t a_length, bool a_condenseWhite, HtmlImageArray* a_images);
    StyledText* GetStyledText() const { return text; }
    std::size_t ReplaceText(const wchar_t* a_text, std::size_t a_start, std::size_t a_end, std::size_t a_length);  // callee at 0xe4f8e0
    void SetTextFormat(const TextFormat& a_format, std::size_t a_start, std::size_t a_end);                          // callee at 0xe50030
    void SetParagraphFormat(const ParagraphFormat& a_format, std::size_t a_start, std::size_t a_end);                // callee at 0xe4fe00

    std::uint64_t unk00[2];     // 00
    StyledText* text;           // 10
    std::uint8_t unk18[0x168];  // 18
    TextEditor* editor;         // 180
};
static_assert(offsetof(TextDocument, editor) == 0x180, "TextDocument::editor offset");
static_assert(offsetof(TextDocument, text) == 0x10, "TextDocument::text offset");

// The style sheet of a field.
struct TextStyle
{
    GASObject* sheet;  // 00
};

// A text field on the stage.
class GFxEditTextCharacter : public GFxASCharacter
{
public:
    virtual void FieldSlot4F();
    virtual void FieldSlot50();
    virtual void FieldSlot51();
    virtual void FieldSlot52();
    virtual void FieldSlot53();
    virtual void FieldSlot54();
    virtual void FieldSlot55();
    virtual void FieldSlot56();
    virtual void FieldSlot57();
    virtual void FieldSlot58();
    virtual void FieldSlot59();
    virtual void FieldSlot5A();
    virtual void FieldSlot5B();
    virtual void FieldSlot5C();
    virtual void FieldSlot5D();
    virtual void SetSelection(std::int64_t a_begin, std::int64_t a_end);  // 5E
    virtual std::int64_t GetCaretIndex();                                    // 5F
    virtual std::uint64_t GetBeginIndex();                                   // 60
    virtual std::uint64_t GetEndIndex();                                     // 61

    bool HasStyleSheet() const { return style && style->sheet; }
    void LoadImages_d97610(const HtmlImageArray& a_images);

    TextDocument* document;     // 118
    std::uint8_t unk120[0x50];  // 120
    TextStyle* style;           // 170
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
static_assert(offsetof(GFxEditTextCharacter, style) == 0x170, "GFxEditTextCharacter::style offset");
