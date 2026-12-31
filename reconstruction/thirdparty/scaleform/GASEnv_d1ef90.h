// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASEnv_d1ef90, Heap_d1ef90, TargetInner_d1ef90, TargetInfo_d1ef90, TargetChar_d1ef90, LocalFrameBase_d1ef90, LocalFrame_d1ef90, FramePtr_d1ef90, FrameArray_d1ef90, StringContext_d1ef90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Allocator interface exposing virtual Alloc at slot 10.
class Heap_d1ef90
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);
};

// Inner structure providing a pointer at offset 0x18.
struct TargetInner_d1ef90
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void*         unk18;  // 18
};

// Intermediate structure providing a pointer to TargetInner at offset 0x28.
struct TargetInfo_d1ef90
{
    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    std::uint64_t      unk20;  // 20
    TargetInner_d1ef90* inner; // 28
};

// Polymorphic target exposing Slot15 at vtable offset 0xA8.
class TargetChar_d1ef90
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
    virtual TargetInfo_d1ef90* GetInfo();  // A8
};

// Base class initializing the owner pointer before the derived vtable is written.
class LocalFrameBase_d1ef90
{
public:
    // Initializes the owner pointer and reference count.
    explicit LocalFrameBase_d1ef90(void* a_owner) : owner(a_owner), refCount(1) {}

    virtual ~LocalFrameBase_d1ef90();

    void*         owner;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
};

// Garbage-collected 0x88-byte local frame allocated from the context heap.
class LocalFrame_d1ef90 : public LocalFrameBase_d1ef90
{
public:
    // Initializes the frame fields and sets refCount to 1.
    explicit LocalFrame_d1ef90(void* a_owner)
        : LocalFrameBase_d1ef90(a_owner)
        , unk20(0)
        , unk28(0)
        , unk30(0)
        , unk38(0)
        , unk40(0)
        , unk48(0)
        , unk68(0)
    {
    }

    ~LocalFrame_d1ef90() override;

    // Allocates from the provided heap.
    static void* operator new(std::size_t a_size, Heap_d1ef90* a_heap)
    {
        return a_heap->Alloc(a_size, nullptr);
    }

    // Releases the collected object out of line (0xcf6c80).
    void ReleaseInternal();

    // Increments the reference count while preserving high flag bits.
    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFFu; }

    // Decrements the reference count and triggers release when non-zero.
    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint64_t unk40;       // 40
    std::uint8_t  unk48;       // 48
    std::uint8_t  unk49[0x1F]; // 49
    std::uint8_t  unk68;       // 68
    std::uint8_t  unk69[0x1F]; // 69
};
static_assert(offsetof(LocalFrame_d1ef90, refCount) == 0x10, "refCount offset");
static_assert(offsetof(LocalFrame_d1ef90, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(LocalFrame_d1ef90, unk68) == 0x68, "unk68 offset");
static_assert(sizeof(LocalFrame_d1ef90) == 0x88, "LocalFrame_d1ef90 size");

// Smart pointer retaining a garbage-collected local frame.
struct FramePtr_d1ef90
{
    // Takes ownership of an already-retained pointer.
    explicit FramePtr_d1ef90(LocalFrame_d1ef90* a_ptr) : ptr(a_ptr) {}

    // Releases the held frame.
    ~FramePtr_d1ef90()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    LocalFrame_d1ef90* ptr;  // 00
};

// Dynamic array of retained frame pointers.
struct FrameArray_d1ef90
{
    // Resizes backing storage without constructing new slots (0xd177d0).
    void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize);

    // Appends a retained frame pointer to the array.
    void PushBack(const FramePtr_d1ef90& a_val)
    {
        ResizeNoConstruct(this, size + 1);
        LocalFrame_d1ef90** const end = data + size;
        LocalFrame_d1ef90* const  p = a_val.ptr;
        if (p != nullptr) {
            p->AddRef();
        }
        end[-1] = p;
    }

    LocalFrame_d1ef90** data;  // 00
    std::size_t         size;  // 08
};

// String context providing the heap pointer at offset 0x520.
struct StringContext_d1ef90
{
    std::uint8_t unk00[0x520];  // 00
    Heap_d1ef90* heap;          // 520
};
static_assert(offsetof(StringContext_d1ef90, heap) == 0x520, "heap offset");

// Execution environment creating and pushing local frames onto its stack.
class GASEnv_d1ef90
{
public:
    // Allocates a new local frame, pushes it to the frame array, and returns it (0xd1ef90).
    LocalFrame_d1ef90* CreateLocalFrame();

    std::uint8_t          unk00[0xE8];   // 00
    TargetChar_d1ef90*    target;        // E8
    StringContext_d1ef90* context;       // F0
    std::uint8_t          unkF8[0x90];   // F8
    FrameArray_d1ef90     frames;        // 188
};
static_assert(offsetof(GASEnv_d1ef90, target) == 0xE8, "target offset");
static_assert(offsetof(GASEnv_d1ef90, context) == 0xF0, "context offset");
static_assert(offsetof(GASEnv_d1ef90, frames) == 0x188, "frames offset");
