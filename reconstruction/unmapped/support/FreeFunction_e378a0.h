// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_e378a0, StringData_e378a0, String_e378a0, StringDH_e378a0, RefCounted_e378a0, ImageDesc_e378a0, RefPtr_e378a0, ImagePtr_e378a0, TextFormat_e378a0, ParagraphFormat_e378a0, FormattedText_e378a0, g_globalHeap_e378a0, Functione378a0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Heap_e378a0
{
    virtual void Vfunc00() = 0;
    virtual void Vfunc01() = 0;
    virtual void Vfunc02() = 0;
    virtual void Vfunc03() = 0;
    virtual void Vfunc04() = 0;
    virtual void Vfunc05() = 0;
    virtual void Vfunc06() = 0;
    virtual void Vfunc07() = 0;
    virtual void Vfunc08() = 0;
    virtual void Vfunc09() = 0;
    virtual void Vfunc0A() = 0;
    virtual void Vfunc0B() = 0;
    virtual void Free(void* a_ptr) = 0;  // 0x60
};

extern Heap_e378a0* g_globalHeap_e378a0;  // 0x3275ae0

struct StringData_e378a0
{
    void Release()
    {
        // Atomically decrement the shared string reference count and free on last reference.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            g_globalHeap_e378a0->Free(this);
        }
    }

    std::uint64_t capacity;  // 00
    long          refCount;  // 08
    char          data[4];   // 0C
};

static_assert(offsetof(StringData_e378a0, refCount) == 0x08, "StringData_e378a0::refCount offset");
static_assert(sizeof(StringData_e378a0) == 0x10, "StringData_e378a0 size");

struct String_e378a0
{
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    ~String_e378a0()
    {
        GetDesc()->Release();
    }

    String_e378a0& operator=(const String_e378a0& a_other);  // callee at 0xcfd1f0

    StringData_e378a0* GetDesc() const
    {
        return reinterpret_cast<StringData_e378a0*>(descBits & ~kHeapTypeMask);
    }

    std::uintptr_t descBits;  // 00
};

struct StringDH_e378a0 : public String_e378a0
{
    explicit StringDH_e378a0(void* a_heap);  // callee at 0xcfcc30

    StringDH_e378a0& operator=(const StringDH_e378a0& a_other)
    {
        String_e378a0::operator=(a_other);
        heap = a_other.heap;
        return *this;
    }

    void* heap;  // 08
};

static_assert(offsetof(StringDH_e378a0, heap) == 0x08, "StringDH_e378a0::heap offset");
static_assert(sizeof(StringDH_e378a0) == 0x10, "StringDH_e378a0 size");

struct RefCounted_e378a0
{
    void AddRef()
    {
        refCount.store(refCount.load(std::memory_order_relaxed) + 1u, std::memory_order_relaxed);
    }
    void Release();  // callee at 0xcf3270

    void*                      vtable;    // 00
    std::atomic<std::uint32_t> refCount;  // 08
};

static_assert(offsetof(RefCounted_e378a0, refCount) == 0x08, "RefCounted_e378a0::refCount offset");

struct ImageDesc_e378a0
{
    void AddRef() { ++refCount; }
    void Release();  // callee at 0xd4fb80

    std::uint32_t refCount;  // 00
};

template <class T>
struct RefPtr_e378a0
{
    RefPtr_e378a0() :
        ptr(nullptr)
    {
    }

    ~RefPtr_e378a0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    RefPtr_e378a0& operator=(const RefPtr_e378a0& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_other.ptr;
        return *this;
    }

    T* ptr;  // 00
};

struct TextFormat_e378a0
{
    explicit TextFormat_e378a0(void* a_heap) :
        flags00(1),
        fontList08(a_heap),
        url18(a_heap),
        color38(0xFF000000u),
        letterSpacing3C(0),
        fontSize3E(0),
        formatFlags40(0),
        presentMask42(0)
    {
    }

    std::uint32_t                   flags00;          // 00
    StringDH_e378a0                 fontList08;       // 08
    StringDH_e378a0                 url18;            // 18
    RefPtr_e378a0<RefCounted_e378a0> fontHandle28;    // 28
    RefPtr_e378a0<ImageDesc_e378a0>  imageDesc30;     // 30
    std::uint32_t                   color38;          // 38
    std::uint16_t                   letterSpacing3C;  // 3C
    std::uint16_t                   fontSize3E;       // 3E
    std::uint8_t                    formatFlags40;    // 40
    std::uint16_t                   presentMask42;    // 42
};

static_assert(offsetof(TextFormat_e378a0, fontList08) == 0x08, "TextFormat_e378a0::fontList08 offset");
static_assert(offsetof(TextFormat_e378a0, url18) == 0x18, "TextFormat_e378a0::url18 offset");
static_assert(offsetof(TextFormat_e378a0, fontHandle28) == 0x28, "TextFormat_e378a0::fontHandle28 offset");
static_assert(offsetof(TextFormat_e378a0, imageDesc30) == 0x30, "TextFormat_e378a0::imageDesc30 offset");
static_assert(offsetof(TextFormat_e378a0, color38) == 0x38, "TextFormat_e378a0::color38 offset");
static_assert(offsetof(TextFormat_e378a0, letterSpacing3C) == 0x3C, "TextFormat_e378a0::letterSpacing3C offset");
static_assert(offsetof(TextFormat_e378a0, fontSize3E) == 0x3E, "TextFormat_e378a0::fontSize3E offset");
static_assert(offsetof(TextFormat_e378a0, formatFlags40) == 0x40, "TextFormat_e378a0::formatFlags40 offset");
static_assert(offsetof(TextFormat_e378a0, presentMask42) == 0x42, "TextFormat_e378a0::presentMask42 offset");
static_assert(sizeof(TextFormat_e378a0) == 0x48, "TextFormat_e378a0 size");

struct ParagraphFormat_e378a0
{
    ParagraphFormat_e378a0() :
        flags00(1),
        tabStops08(nullptr),
        margins10(0),
        presentMask18(0)
    {
    }

    ~ParagraphFormat_e378a0();  // callee at 0xdfeaf0

    ParagraphFormat_e378a0& operator=(const ParagraphFormat_e378a0& a_other);  // callee at 0xdfd750

    std::uint32_t flags00;        // 00
    void*         tabStops08;     // 08
    std::uint64_t margins10;      // 10
    std::uint32_t presentMask18;  // 18
};

static_assert(offsetof(ParagraphFormat_e378a0, tabStops08) == 0x08, "ParagraphFormat_e378a0::tabStops08 offset");
static_assert(offsetof(ParagraphFormat_e378a0, margins10) == 0x10, "ParagraphFormat_e378a0::margins10 offset");
static_assert(offsetof(ParagraphFormat_e378a0, presentMask18) == 0x18, "ParagraphFormat_e378a0::presentMask18 offset");
static_assert(sizeof(ParagraphFormat_e378a0) == 0x20, "ParagraphFormat_e378a0 size");

struct FormattedText_e378a0
{
    TextFormat_e378a0      textFormat;       // 00
    ParagraphFormat_e378a0 paragraphFormat;  // 48
};

static_assert(offsetof(FormattedText_e378a0, paragraphFormat) == 0x48, "FormattedText_e378a0::paragraphFormat offset");
static_assert(sizeof(FormattedText_e378a0) == 0x68, "FormattedText_e378a0 size");

void Functione378a0(FormattedText_e378a0* a_self);  // compared: 0xe378a0
