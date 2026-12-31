// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxDrawTextImpl_117f660, GRefCountImplCore_117f660, GRefCountImpl_117f660, ReleaseRefCount_117f660, GRefCountNTSImpl_117f660, MemoryHeap_117f660, g_globalHeap_117f660, Manager_117f660, StateBag_117f660, ManagerState_117f660, DocView_117f660, StyledText_117f660, Matrix2D_117f660, Cxform_117f660, StringData_117f660, StringDH_117f660, FontHandle_117f660, TextFormat_117f660, ParagraphFormat_117f660, NtsPtr_117f660, GuardPtr_117f660: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class MemoryHeap_117f660
{
public:
    virtual void                Slot00();                                           // 0x00
    virtual void                Slot01();                                           // 0x08
    virtual void                Slot02();                                           // 0x10
    virtual void                Slot03();                                           // 0x18
    virtual void                Slot04();                                           // 0x20
    virtual void                Slot05();                                           // 0x28
    virtual void                Slot06();                                           // 0x30
    virtual void                Slot07();                                           // 0x38
    virtual void                Slot08();                                           // 0x40
    virtual void                Slot09();                                           // 0x48
    virtual void*               Alloc(std::size_t a_size, const void* a_info);      // 0x50
    virtual void                Slot0B();                                           // 0x58
    virtual void                Free(void* a_ptr);                                  // 0x60
    virtual void                Slot0D();                                           // 0x68
    virtual void                Slot0E();                                           // 0x70
    virtual MemoryHeap_117f660* GetAllocHeap(const void* a_ptr);                    // 0x78
};

extern MemoryHeap_117f660* g_globalHeap_117f660;  // 0x3275ae0

class GRefCountImplCore_117f660
{
public:
    GRefCountImplCore_117f660() : refCount(1) {}
    virtual ~GRefCountImplCore_117f660();  // vtable: 0x18ef390

    // volatile: reference count field shared across Scaleform reference-counted bases.
    volatile std::int32_t refCount;  // 0x08
};
static_assert(offsetof(GRefCountImplCore_117f660, refCount) == 0x08, "GRefCountImplCore_117f660::refCount offset");

class GRefCountImpl_117f660
{
};

void ReleaseRefCount_117f660(GRefCountImpl_117f660* a_obj);  // callee at 0xcf3250

class GRefCountNTSImpl_117f660
{
public:
    void AddRef() { ++refCount; }
    void Release();  // 0xcf3270

    std::uint64_t         unk00;     // 0x00
    // volatile: reference count field shared across Scaleform reference-counted bases.
    volatile std::int32_t refCount;  // 0x08
};
static_assert(offsetof(GRefCountNTSImpl_117f660, refCount) == 0x08, "GRefCountNTSImpl_117f660::refCount offset");

template <typename T>
class NtsPtr_117f660
{
public:
    NtsPtr_117f660() : ptr(nullptr) {}
    explicit NtsPtr_117f660(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    NtsPtr_117f660& operator=(T* a_ptr)
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = a_ptr;
        return *this;
    }

    T* operator->() const { return ptr; }

    T* ptr;  // 0x00
};

template <typename T>
class GuardPtr_117f660
{
public:
    explicit GuardPtr_117f660(T* a_ptr) : ptr(a_ptr) {}
    ~GuardPtr_117f660()
    {
        if (ptr) {
            ReleaseRefCount_117f660(ptr);
        }
    }

    operator T*() const { return ptr; }

    T* ptr;  // 0x00
};

class Matrix2D_117f660
{
public:
    Matrix2D_117f660();  // 0xd03aa0

    float m[2][3];  // 0x00
};
static_assert(sizeof(Matrix2D_117f660) == 0x18, "Matrix2D_117f660 size");

class Cxform_117f660
{
public:
    Cxform_117f660();  // 0xd6dcf0

    float m[4][2];  // 0x00
};
static_assert(sizeof(Cxform_117f660) == 0x20, "Cxform_117f660 size");

struct StringData_117f660
{
    std::size_t   size;      // 0x00
    // volatile: reference count shared across Scaleform string owners.
    volatile long refCount;  // 0x08
    char          data[4];   // 0x0C
};
static_assert(offsetof(StringData_117f660, refCount) == 0x08, "StringData_117f660::refCount offset");

class StringDH_117f660
{
public:
    union Pointer
    {
        StringData_117f660* data;
        std::uintptr_t      bits;
    };

    explicit StringDH_117f660(MemoryHeap_117f660* a_heap);  // 0xcfcc30

    ~StringDH_117f660()
    {
        Pointer plain = pointer;
        plain.bits &= ~static_cast<std::uintptr_t>(3);
        // Atomic decrement matching locked string descriptor release in the pinned listing.
        if (_InterlockedExchangeAdd(&plain.data->refCount, -1) == 1) {
            g_globalHeap_117f660->Free(plain.data);
        }
    }

    Pointer             pointer;  // 0x00
    MemoryHeap_117f660* heap;     // 0x08
};
static_assert(sizeof(StringDH_117f660) == 0x10, "StringDH_117f660 size");

class FontHandle_117f660
{
public:
    void Release();  // 0xd4fb80
};

class TextFormat_117f660
{
public:
    explicit TextFormat_117f660(MemoryHeap_117f660* a_heap)
        : refCount(1)
        , fontList(a_heap)
        , url(a_heap)
        , image(nullptr)
        , fontHandle(nullptr)
        , color(0xFF000000u)
        , letterSpacing(0)
        , fontSize(0)
        , formatFlags(0)
        , presentMask(0)
    {
    }

    ~TextFormat_117f660()
    {
        if (fontHandle) {
            fontHandle->Release();
        }
        if (image) {
            image->Release();
        }
    }

    void InitByDefaultValues();  // 0xdff030

    std::uint32_t             refCount;       // 0x00
    StringDH_117f660          fontList;       // 0x08
    StringDH_117f660          url;            // 0x18
    GRefCountNTSImpl_117f660* image;          // 0x28
    FontHandle_117f660*       fontHandle;     // 0x30
    std::uint32_t             color;          // 0x38
    std::int16_t              letterSpacing;  // 0x3C
    std::uint16_t             fontSize;       // 0x3E
    std::uint8_t              formatFlags;    // 0x40
    std::uint16_t             presentMask;    // 0x42
};
static_assert(sizeof(TextFormat_117f660) == 0x48, "TextFormat_117f660 size");

class ParagraphFormat_117f660
{
public:
    ParagraphFormat_117f660()
        : refCount(1)
        , tabStops(nullptr)
        , blockIndent(0)
        , indent(0)
        , leading(0)
        , leftMargin(0)
        , rightMargin(0)
        , presentMask(0)
    {
    }

    ~ParagraphFormat_117f660() { FreeTabStops(); }

    void InitByDefaultValues();  // 0xdff170
    void FreeTabStops();         // 0xdfeaf0

    std::uint32_t  refCount;     // 0x00
    std::uint32_t* tabStops;     // 0x08
    std::uint16_t  blockIndent;  // 0x10
    std::int16_t   indent;       // 0x12
    std::int16_t   leading;      // 0x14
    std::uint16_t  leftMargin;   // 0x16
    std::uint16_t  rightMargin;  // 0x18
    std::uint16_t  presentMask;  // 0x1A
};
static_assert(sizeof(ParagraphFormat_117f660) == 0x20, "ParagraphFormat_117f660 size");

class StyledText_117f660
{
public:
    void SetDefaultTextFormat(const TextFormat_117f660& a_fmt);            // 0xe45180
    void SetDefaultParagraphFormat(const ParagraphFormat_117f660& a_fmt);  // 0xe450a0
};

class DocView_117f660 : public GRefCountNTSImpl_117f660
{
public:
    static void* operator new(std::size_t a_size, MemoryHeap_117f660* a_heap)
    {
        return a_heap->Alloc(a_size, nullptr);
    }

    DocView_117f660(void* a_allocator, void* a_fontManager, GRefCountImpl_117f660* a_log);  // 0xe474a0

    StyledText_117f660* styledText;    // 0x10
    std::uint8_t        unk18[0x1AE];  // 0x18
    std::uint8_t        flags1C6;      // 0x1C6
    std::uint8_t        unk1C7[0x09];  // 0x1C7
};
static_assert(offsetof(DocView_117f660, styledText) == 0x10, "DocView_117f660::styledText offset");
static_assert(offsetof(DocView_117f660, flags1C6) == 0x1C6, "DocView_117f660::flags1C6 offset");
static_assert(sizeof(DocView_117f660) == 0x1D0, "DocView_117f660 size");

class StateBag_117f660
{
public:
    virtual void                   Slot00();                          // 0x00
    virtual void                   Slot01();                          // 0x08
    virtual void                   Slot02();                          // 0x10
    virtual GRefCountImpl_117f660* GetStateAddRef(std::uint32_t a_t);  // 0x18
};

struct ManagerState_117f660
{
    std::uint8_t unk00[0x10];  // 0x00
    void*        allocator;    // 0x10
    void*        fontManager;  // 0x18
};
static_assert(offsetof(ManagerState_117f660, allocator) == 0x10, "ManagerState_117f660::allocator offset");
static_assert(offsetof(ManagerState_117f660, fontManager) == 0x18, "ManagerState_117f660::fontManager offset");

class Manager_117f660 : public GRefCountNTSImpl_117f660
{
public:
    StateBag_117f660      stateBag;  // 0x10
    ManagerState_117f660* state;     // 0x18
};
static_assert(offsetof(Manager_117f660, stateBag) == 0x10, "Manager_117f660::stateBag offset");
static_assert(offsetof(Manager_117f660, state) == 0x18, "Manager_117f660::state offset");

class GFxDrawTextImpl_117f660 : public GRefCountImplCore_117f660
{
public:
    explicit GFxDrawTextImpl_117f660(Manager_117f660* a_manager);  // compared: 0x117f660
    ~GFxDrawTextImpl_117f660() override;

    NtsPtr_117f660<Manager_117f660> manager;     // 0x10
    NtsPtr_117f660<DocView_117f660> docView;     // 0x18
    Matrix2D_117f660                matrix;      // 0x20
    void*                           cachedData;  // 0x38
    Cxform_117f660                  cxform;      // 0x40
    MemoryHeap_117f660*             heap;        // 0x60
    void*                           userData;    // 0x68
    bool                            flag70;      // 0x70
    std::uint8_t                    unk71[0x0A]; // 0x71
    bool                            flag7B;      // 0x7B
    std::uint8_t                    unk7C[0x03]; // 0x7C
    bool                            flag7F;      // 0x7F
};
static_assert(offsetof(GFxDrawTextImpl_117f660, manager) == 0x10, "GFxDrawTextImpl_117f660::manager offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, docView) == 0x18, "GFxDrawTextImpl_117f660::docView offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, matrix) == 0x20, "GFxDrawTextImpl_117f660::matrix offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, cachedData) == 0x38, "GFxDrawTextImpl_117f660::cachedData offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, cxform) == 0x40, "GFxDrawTextImpl_117f660::cxform offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, heap) == 0x60, "GFxDrawTextImpl_117f660::heap offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, userData) == 0x68, "GFxDrawTextImpl_117f660::userData offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, flag70) == 0x70, "GFxDrawTextImpl_117f660::flag70 offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, flag7B) == 0x7B, "GFxDrawTextImpl_117f660::flag7B offset");
static_assert(offsetof(GFxDrawTextImpl_117f660, flag7F) == 0x7F, "GFxDrawTextImpl_117f660::flag7F offset");
static_assert(sizeof(GFxDrawTextImpl_117f660) == 0x80, "GFxDrawTextImpl_117f660 size");
