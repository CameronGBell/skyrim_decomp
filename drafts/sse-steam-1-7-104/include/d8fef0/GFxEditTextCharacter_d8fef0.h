// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// every other name: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

class MemoryHeap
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
    virtual void Free(void* block);  // 0C
    virtual void Slot0D();
    virtual void Slot0E();
    virtual MemoryHeap* GetAllocHeap(const void* block);  // 0F
};

extern MemoryHeap* g_globalHeap;

// The block that equal strings share.
struct StringData
{
    std::size_t   size;      // 00, the top bit is a flag
    volatile long refCount;  // 08, volatile: changed by interlocked operations only
    char          text[4];   // 0C
};

// A text; the two low bits of the pointer say which heap it lies on.
class String
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;
    static constexpr std::size_t    kSizeMask = 0x7FFFFFFFFFFFFFFF;

    String();  // callee at 0xcfc9d0
    ~String()
    {
        StringData* const data = GetData();
        if (_InterlockedExchangeAdd(&data->refCount, -1) - 1 == 0) {
            g_globalHeap->Free(data);
        }
    }

    void        operator=(const String& other);  // callee at 0xcfd1f0
    void        Clear();                         // callee at 0xcfe280
    std::size_t GetLength() const;               // callee at 0xcfeb40
    bool        IsEmpty() const { return (GetData()->size & kSizeMask) == 0; }
    const char* GetText() const { return GetData()->text; }
    StringData* GetData() const { return reinterpret_cast<StringData*>(bits & ~kHeapTypeMask); }

    std::uintptr_t bits;  // 00
};

// How characters look. Partial view.
class TextFormat
{
public:
    static constexpr std::uint16_t kUrlPresent = 0x0100;

    ~TextFormat();  // callee at 0xd403b0
    void Release()
    {
        if (--refCount == 0) {
            this->~TextFormat();
            g_globalHeap->Free(this);
        }
    }
    bool IsUrlSet() const { return (presentMask & kUrlPresent) != 0 && url.GetLength() != 0; }  // also at 0xd94ef0

    std::uint32_t refCount;     // 00
    std::uint8_t  unk08[0x10];  // 08
    String        url;          // 18
    std::uint8_t  unk20[0x22];  // 20
    std::uint16_t presentMask;  // 42
};
static_assert(offsetof(TextFormat, presentMask) == 0x42, "TextFormat::presentMask offset");

// Characters next to each other with one format.
struct FormatRun
{
    std::uint64_t unk00;   // 00
    std::size_t   start;   // 08, within the paragraph
    std::size_t   length;  // 10
    TextFormat*   format;  // 18
};

struct TextBuffer
{
    void*       data;  // 00
    std::size_t size;  // 08
};

// Walks over the runs of a paragraph and holds a reference to the format of the current one.
class FormatRunIterator
{
public:
    ~FormatRunIterator()
    {
        if (current.format) {
            current.format->Release();
        }
    }

    const FormatRun& operator*();   // callee at 0xe3b9a0
    void             operator++();  // callee at 0xe3bc00
    bool             IsFinished() const { return position >= text->size; }

    FormatRun     current;      // 00
    std::uint64_t unk20[3];     // 20
    TextBuffer*   text;         // 38
    std::size_t   position;     // 40
};

class Paragraph
{
public:
    FormatRunIterator GetIterator();  // callee at 0xe405b0

    std::uint8_t unk00[0x38];  // 00
    std::size_t  start;        // 38, within the text
};

class StyledText
{
public:
    void          Release();  // callee at 0xcf3270
    std::uint32_t GetParagraphCount() const { return static_cast<std::uint32_t>(paragraphCount); }
    Paragraph*    GetParagraph(std::uint32_t index) const { return index < GetParagraphCount() ? paragraphs[index] : nullptr; }
    StyledText*   CopyPart(std::size_t start, std::size_t end) const;  // callee at 0xe3dac0

    std::uint8_t unk00[0x18];     // 00
    Paragraph**  paragraphs;      // 18
    std::size_t  paragraphCount;  // 20
};

class DocView
{
public:
    StyledText* GetStyledText() const { return styledText; }

    std::uint8_t unk00[0x10];  // 00
    StyledText*  styledText;   // 10
};

class DocViewPtr
{
public:
    DocView* operator->() const { return view; }

    DocView* view;  // 00
};

// What a link zone keeps: its text without the link style and how many mice press it or are over it.
struct LinkData
{
    LinkData() : pressed(0), hovered(0) {}
    ~LinkData()
    {
        if (savedText) {
            savedText->Release();
        }
    }

    StyledText*   savedText;  // 00
    std::uint32_t pressed;    // 08
    std::uint32_t hovered;    // 0C
};

class LinkZones
{
public:
    void Resize(std::size_t size);                                            // callee at 0xd992c0
    void Insert(std::size_t start, std::size_t length, const LinkData& data);  // callee at 0xd94ad0

    void*       zones;     // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

struct MouseState
{
    std::uint32_t zone;     // 00, its number from 1 on, or 0
    bool          hover;    // 04
    bool          pressed;  // 05
};

struct LinkState
{
    void*      styleSheet;  // 00
    LinkZones  zones;       // 08
    MouseState mice[4];     // 20
};

class GFxEditTextCharacter
{
public:
    void RebuildLinkZones_d8fef0();  // compared: 0xd8fef0

    std::uint8_t unk000[0x118];  // 000
    DocViewPtr   document;       // 118
    std::uint8_t unk120[0x50];   // 120
    LinkState*   links;          // 170
};
static_assert(offsetof(GFxEditTextCharacter, links) == 0x170, "GFxEditTextCharacter::links offset");
