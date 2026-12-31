// Source exposure: binary-analysis (pinned executable listing only).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// ApplyLinkStyles_d9e360, MemoryHeap_d9e360, g_globalHeap_d9e360, g_tagA_d9e360, g_tagALink_d9e360, StringNode_d9e360, StringDH_d9e360, RefNTSObj_d9e360, FontHandle_d9e360, Style_d9e360, StyleManager_d9e360, StyleSheetHolder_d9e360, TextFormat_d9e360, LinkSpan_d9e360, CssData_d9e360, DocBuffer_d9e360, DocView_d9e360, TextField_d9e360, Free, GetAllocHeap, Release, LookupStyle, Merge, SetTextFormat, CaptureFormat, dataAndFlags00, heap08, refCount00, fontList08, url18, imageDesc28, fontHandle30, color38, unk3C, formatFlags40, presentMask42, start00, length08, savedFormat10, styleSheet00, spans08, spanCount10, styleMgr68, buffer10, docView118, cssData170, unk*, a_*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct MemoryHeap_d9e360
{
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
    virtual void Free(void* a_ptr);                    // 0C (+0x60)
    virtual void Slot0D();
    virtual void Slot0E();
    virtual MemoryHeap_d9e360* GetAllocHeap(const void* a_ptr);  // 0F (+0x78)
};

extern MemoryHeap_d9e360* g_globalHeap_d9e360;  // data at 0x3275ae0
extern const char g_tagA_d9e360[];              // data at 0x1a2b3c8
extern const char g_tagALink_d9e360[];          // data at 0x1a305e8

struct StringNode_d9e360
{
    std::uint64_t unk00;       // 00
    long          refCount08;  // 08
};
static_assert(offsetof(StringNode_d9e360, refCount08) == 0x08, "StringNode_d9e360::refCount08 offset");

struct StringDH_d9e360
{
    StringDH_d9e360(MemoryHeap_d9e360* a_heap);  // callee at 0xcfcc30

    inline ~StringDH_d9e360()
    {
        StringNode_d9e360* const node =
            reinterpret_cast<StringNode_d9e360*>(dataAndFlags00 & ~static_cast<std::uintptr_t>(3));
        // Atomic decrement for shared string node reference count.
        if (_InterlockedExchangeAdd(&node->refCount08, -1) == 1) {
            g_globalHeap_d9e360->Free(node);
        }
    }

    std::uintptr_t     dataAndFlags00;  // 00
    MemoryHeap_d9e360* heap08;          // 08
};
static_assert(sizeof(StringDH_d9e360) == 0x10, "StringDH_d9e360 size");

struct RefNTSObj_d9e360
{
    void Release();  // callee at 0xcf3270
};

struct FontHandle_d9e360
{
    void Release();  // callee at 0xd4fb80
};

struct Style_d9e360;

struct StyleManager_d9e360
{
    const Style_d9e360* LookupStyle(std::uint32_t a_type, const char* a_name, std::size_t a_len) const;  // callee at 0xe35360
};

struct StyleSheetHolder_d9e360
{
    std::uint8_t        unk00[0x68];  // 00
    StyleManager_d9e360 styleMgr68;   // 68
};
static_assert(offsetof(StyleSheetHolder_d9e360, styleMgr68) == 0x68, "StyleSheetHolder_d9e360::styleMgr68 offset");

struct TextFormat_d9e360
{
    inline explicit TextFormat_d9e360(MemoryHeap_d9e360* a_heap) :
        refCount00(1),
        fontList08(a_heap),
        url18(a_heap),
        imageDesc28(nullptr),
        fontHandle30(nullptr),
        color38(0xFF000000u),
        unk3C(0),
        formatFlags40(0),
        presentMask42(0)
    {}

    inline ~TextFormat_d9e360()
    {
        if (fontHandle30) {
            fontHandle30->Release();
        }
        if (imageDesc28) {
            imageDesc28->Release();
        }
    }

    TextFormat_d9e360 Merge(const Style_d9e360& a_style) const;         // callee at 0xdffb60
    TextFormat_d9e360& operator=(const TextFormat_d9e360& a_rhs);       // callee at 0xd8e400

    std::uint32_t      refCount00;     // 00
    StringDH_d9e360    fontList08;     // 08
    StringDH_d9e360    url18;          // 18
    RefNTSObj_d9e360*  imageDesc28;    // 28
    FontHandle_d9e360* fontHandle30;   // 30
    std::uint32_t      color38;        // 38
    std::uint32_t      unk3C;          // 3C
    std::uint8_t       formatFlags40;  // 40
    std::uint16_t      presentMask42;  // 42
};
static_assert(sizeof(TextFormat_d9e360) == 0x48, "TextFormat_d9e360 size");
static_assert(offsetof(TextFormat_d9e360, fontList08) == 0x08, "fontList08 offset");
static_assert(offsetof(TextFormat_d9e360, url18) == 0x18, "url18 offset");
static_assert(offsetof(TextFormat_d9e360, imageDesc28) == 0x28, "imageDesc28 offset");
static_assert(offsetof(TextFormat_d9e360, fontHandle30) == 0x30, "fontHandle30 offset");
static_assert(offsetof(TextFormat_d9e360, color38) == 0x38, "color38 offset");
static_assert(offsetof(TextFormat_d9e360, presentMask42) == 0x42, "presentMask42 offset");

struct LinkSpan_d9e360
{
    std::size_t       start00;        // 00
    std::size_t       length08;       // 08
    RefNTSObj_d9e360* savedFormat10;  // 10
    std::uint64_t     unk18;          // 18
};
static_assert(sizeof(LinkSpan_d9e360) == 0x20, "LinkSpan_d9e360 size");

struct CssData_d9e360
{
    StyleSheetHolder_d9e360* styleSheet00;  // 00
    LinkSpan_d9e360*         spans08;       // 08
    std::uint32_t            spanCount10;   // 10
};
static_assert(offsetof(CssData_d9e360, spanCount10) == 0x10, "CssData_d9e360::spanCount10 offset");

struct DocBuffer_d9e360
{
    RefNTSObj_d9e360* CaptureFormat(std::size_t a_start, std::size_t a_end);  // callee at 0xe3dac0
};

struct DocView_d9e360
{
    void SetTextFormat(const TextFormat_d9e360& a_fmt, std::size_t a_start, std::size_t a_end);  // callee at 0xe50030

    std::uint8_t      unk00[0x10];  // 00
    DocBuffer_d9e360* buffer10;     // 10
};
static_assert(offsetof(DocView_d9e360, buffer10) == 0x10, "DocView_d9e360::buffer10 offset");

struct TextField_d9e360
{
    std::uint8_t    unk00[0x118];  // 00
    DocView_d9e360* docView118;    // 118
    std::uint8_t    unk120[0x50];  // 120
    CssData_d9e360* cssData170;    // 170
};
static_assert(offsetof(TextField_d9e360, docView118) == 0x118, "TextField_d9e360::docView118 offset");
static_assert(offsetof(TextField_d9e360, cssData170) == 0x170, "TextField_d9e360::cssData170 offset");

void ApplyLinkStyles_d9e360(TextField_d9e360* a_self);  // compared: 0xd9e360
