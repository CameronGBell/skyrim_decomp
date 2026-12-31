// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_d888d0, GStringData_d888d0, GString_d888d0, GStringBuffer_d888d0, GASStringNode_d888d0, GASString_d888d0, ASVal_d888d0, OutStr_d888d0, Visitor_d888d0, g_globalHeap_d888d0, g_sep1_d888d0, g_sep2_d888d0, EscapeString_d1f2e0, Functiond888d0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Heap_d888d0 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Free60(void* ptr);

    std::uint64_t unk08;
};

extern Heap_d888d0* g_globalHeap_d888d0;
extern const char g_sep1_d888d0[];
extern const char g_sep2_d888d0[];

struct GStringData_d888d0 {
    std::size_t size00;
    std::atomic<std::int32_t> refCount08;
    char data0C[4];
};
static_assert(offsetof(GStringData_d888d0, refCount08) == 0x08, "refCount08 offset");
static_assert(offsetof(GStringData_d888d0, data0C) == 0x0C, "data0C offset");

struct GString_d888d0 {
    GString_d888d0();

    ~GString_d888d0()
    {
        GStringData_d888d0* node = GetNode();
        if (--node->refCount08 == 0) {
            g_globalHeap_d888d0->Free60(node);
        }
    }

    void Clear_cfe280();

    GStringData_d888d0* GetNode() const
    {
        return reinterpret_cast<GStringData_d888d0*>(dataBits00 & ~static_cast<std::uintptr_t>(3u));
    }

    const char* ToCStr() const
    {
        return GetNode()->data0C;
    }

    std::size_t GetSize() const
    {
        return GetNode()->size00 & 0x7FFFFFFFFFFFFFFFull;
    }

    std::uintptr_t dataBits00;
};
static_assert(sizeof(GString_d888d0) == 0x08, "GString_d888d0 size");

struct GStringBuffer_d888d0 {
    explicit GStringBuffer_d888d0(Heap_d888d0* heap);
    ~GStringBuffer_d888d0();

    void AppendString_cfdf30(const char* text, std::size_t len);

    char* data00;
    std::size_t size08;
    std::size_t bufferSize10;
    std::size_t growSize18;
    bool lengthIsSize20;
    Heap_d888d0* heap28;
};
static_assert(sizeof(GStringBuffer_d888d0) == 0x30, "GStringBuffer_d888d0 size");

struct GASStringNode_d888d0 {
    void Release_d0a7e0();

    void Release()
    {
        if (--refCount10 == 0u) {
            Release_d0a7e0();
        }
    }

    const char* data00;
    std::uint64_t unk08;
    std::uint32_t refCount10;
    std::uint32_t unk14;
    std::uint32_t size18;
};
static_assert(offsetof(GASStringNode_d888d0, refCount10) == 0x10, "refCount10 offset");
static_assert(offsetof(GASStringNode_d888d0, size18) == 0x18, "size18 offset");

struct GASString_d888d0 {
    ~GASString_d888d0()
    {
        node00->Release();
    }

    GASStringNode_d888d0* node00;
};
static_assert(sizeof(GASString_d888d0) == 0x08, "GASString_d888d0 size");

struct ASVal_d888d0 {
    GASString_d888d0 ToString_d0ead0(void* env, std::int32_t precision, bool debug);

    std::uint64_t unk00;
};

struct OutStr_d888d0 {
    void Assign_cfd330(const GStringBuffer_d888d0* buffer);

    std::uint64_t unk00;
};

struct Visitor_d888d0 {
    std::uint64_t unk00;
    void* env08;
    OutStr_d888d0* outStr10;
};
static_assert(offsetof(Visitor_d888d0, env08) == 0x08, "env08 offset");
static_assert(offsetof(Visitor_d888d0, outStr10) == 0x10, "outStr10 offset");

void EscapeString_d1f2e0(const char* src, std::uint32_t len, GString_d888d0* dst);
void Functiond888d0(Visitor_d888d0* self, const GASString_d888d0* name, ASVal_d888d0* val);  // compared: 0xd888d0
