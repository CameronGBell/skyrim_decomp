// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione582b0, AllocInfo_e582b0, Heap_e582b0, g_globalHeap_e582b0, RefCore_e582b0, RefBase_e582b0, RefPtr_e582b0, String_e582b0, ExtraSub_e582b0, ExtraData_e582b0, ChildArray_e582b0, Node_e582b0: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, AllocAutoHeap, AddRef, Release, CopyFrom, Set, CopyFields, Resize, PushBack, Assign, m_statId, m_refCount, m_pad0C, m_ptr, m_data, m_size, m_cap, m_str, m_unk00, m_unk04, m_unk08, m_unk0C, m_unk10, m_unk14, m_unk18, m_unk1C, m_unk1D, m_unk20, m_extra, m_children, m_sub, a_dst, a_src, a_this, a_size, a_info, a_ptr, a_rhs, a_heap, a_newSize, a_elem, a_unk20, a_0, a_1, a_2, a_3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct AllocInfo_e582b0
{
    std::uint32_t m_statId;  // 00
};

struct Heap_e582b0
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void* AllocAutoHeap(const void* a_this, std::size_t a_size, const AllocInfo_e582b0* a_info);  // 0x70
};

extern Heap_e582b0* g_globalHeap_e582b0;  // data at 0x3275ae0

struct RefCore_e582b0
{
    RefCore_e582b0() :
        m_refCount(1)
    {
    }

    virtual ~RefCore_e582b0();

    // volatile: atomic reference count modified via interlocked operations in AddRef/Release.
    volatile std::uint32_t m_refCount;  // 08
    std::uint32_t          m_pad0C;     // 0C
};
static_assert(sizeof(RefCore_e582b0) == 0x10, "RefCore_e582b0 size");

struct RefBase_e582b0 : RefCore_e582b0
{
    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250

    static void* operator new(std::size_t a_size, const void* a_this)
    {
        AllocInfo_e582b0 info = { 2 };
        return g_globalHeap_e582b0->AllocAutoHeap(a_this, a_size, &info);
    }

    static void operator delete(void*, const void*) {}
};

template <class T>
struct RefPtr_e582b0
{
    RefPtr_e582b0() :
        m_ptr(nullptr)
    {
    }

    RefPtr_e582b0(const RefPtr_e582b0& a_rhs)
    {
        if (a_rhs.m_ptr) {
            a_rhs.m_ptr->AddRef();
        }
        m_ptr = a_rhs.m_ptr;
    }

    ~RefPtr_e582b0()
    {
        if (m_ptr) {
            m_ptr->Release();
        }
    }

    void Assign(T* a_ptr)
    {
        if (m_ptr) {
            m_ptr->Release();
        }
        m_ptr = a_ptr;
    }

    T* m_ptr;  // 00
};

struct String_e582b0
{
    String_e582b0();                           // callee at 0xcfd1b0
    void CopyFrom(const String_e582b0& a_rhs); // callee at 0xcfd1f0

    std::uint64_t m_data;  // 00
};
static_assert(sizeof(String_e582b0) == 0x08, "String_e582b0 size");

struct ExtraSub_e582b0
{
    ExtraSub_e582b0() :
        m_unk00(0),
        m_unk04(0),
        m_unk08(0),
        m_unk0C(0)
    {
    }

    void Set(std::uint32_t a_0, std::uint32_t a_1, std::uint32_t a_2, std::uint32_t a_3)
    {
        m_unk00 = a_0;
        m_unk04 = a_1;
        m_unk08 = a_2;
        m_unk0C = a_3;
    }

    std::uint32_t m_unk00;  // 00
    std::uint32_t m_unk04;  // 04
    std::uint32_t m_unk08;  // 08
    std::uint32_t m_unk0C;  // 0C
};

struct ExtraData_e582b0 : RefBase_e582b0
{
    ExtraData_e582b0() :
        m_unk10(0),
        m_unk14(0),
        m_sub()
    {
    }

    ~ExtraData_e582b0() override;

    void CopyFields(const ExtraData_e582b0& a_rhs)
    {
        m_unk10 = a_rhs.m_unk10;
        m_unk14 = a_rhs.m_unk14;
        m_sub.Set(a_rhs.m_sub.m_unk00, a_rhs.m_sub.m_unk04, a_rhs.m_sub.m_unk08, a_rhs.m_sub.m_unk0C);
    }

    std::uint32_t   m_unk10;  // 10
    std::uint32_t   m_unk14;  // 14
    ExtraSub_e582b0 m_sub;    // 18
};
static_assert(sizeof(ExtraData_e582b0) == 0x28, "ExtraData_e582b0 size");

struct Node_e582b0;

struct ChildArray_e582b0
{
    ChildArray_e582b0() :
        m_data(nullptr),
        m_size(0),
        m_cap(0)
    {
    }

    void Resize(const void* a_heap, std::size_t a_newSize);  // callee at 0xe5fbb0

    void PushBack(const RefPtr_e582b0<Node_e582b0>& a_elem)
    {
        Resize(this, m_size + 1);
        new (m_data + m_size - 1) RefPtr_e582b0<Node_e582b0>(a_elem);
    }

    RefPtr_e582b0<Node_e582b0>* m_data;  // 00
    std::size_t                 m_size;  // 08
    std::size_t                 m_cap;   // 10
};
static_assert(sizeof(ChildArray_e582b0) == 0x18, "ChildArray_e582b0 size");

struct Node_e582b0 : RefBase_e582b0
{
    explicit Node_e582b0(std::uint32_t a_unk20) :
        m_str(),
        m_unk18(0),
        m_unk1C(0),
        m_unk1D(0),
        m_unk20(a_unk20),
        m_extra(),
        m_children()
    {
    }

    ~Node_e582b0() override;

    String_e582b0                 m_str;       // 10
    std::uint32_t                 m_unk18;     // 18
    std::uint8_t                  m_unk1C;     // 1C
    std::uint8_t                  m_unk1D;     // 1D
    std::uint32_t                 m_unk20;     // 20
    RefPtr_e582b0<ExtraData_e582b0> m_extra;   // 28
    ChildArray_e582b0             m_children;  // 30
};
static_assert(sizeof(Node_e582b0) == 0x48, "Node_e582b0 size");

Node_e582b0* Functione582b0(Node_e582b0* a_dst, const Node_e582b0& a_src);  // compared: 0xe582b0
