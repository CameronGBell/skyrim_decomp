// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6b6790, Vec4_6b6790, Elem_6b6790, ArrayBase_6b6790, ScrapAlloc_6b6790, ScrapArray_6b6790, FixedString_6b6790, Request_6b6790, Visitor_6b6790, Handler_6b6790, Provider_6b6790, Target_6b6790, Actor_6b6790, GetClassType_6b6790, CollectItems_6b6790, BuildRequest_6b6790, g_iid_6b6790, x, y, z, w, f00, f08, f10, f18, f20, f28, f30, f38, f40, f44, f48, f50, f58, f60, f68, f70, f78, f80, f88, v00, v10, v20, v30, unk48, unk60, size, unk04, allocator, data, capacity, Free, str00, name58, Init, Visit, Query, unk00, unk50, handler150, a_str, a_req, a_arg3, a_arg4, a_visitor, a_iid, a_self, a_target, a_items, a_mask, a_sub: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

const char* GetClassType_6b6790();  // rva: 0x17eed0

struct alignas(16) Vec4_6b6790
{
    Vec4_6b6790() : x(0.0f), y(0.0f), z(0.0f), w(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(Vec4_6b6790) == 0x10, "Vec4_6b6790 size");

struct Elem_6b6790
{
    ~Elem_6b6790();  // rva: 0x547760

    void*         f00;  // 00
    std::uint64_t f08;  // 08
    std::uint64_t f10;  // 10
    std::uint64_t f18;  // 18
};
static_assert(sizeof(Elem_6b6790) == 0x20, "Elem_6b6790 size");

struct ArrayBase_6b6790
{
    ArrayBase_6b6790();   // rva: 0xce0970
    ~ArrayBase_6b6790();  // rva: 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase_6b6790) == 0x8, "ArrayBase_6b6790 size");

struct ScrapAlloc_6b6790
{
    ScrapAlloc_6b6790() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Free();  // rva: 0xce11f0

    void*         allocator;  // 00
    Elem_6b6790*  data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(ScrapAlloc_6b6790) == 0x18, "ScrapAlloc_6b6790 size");

struct ScrapArray_6b6790 : public ScrapAlloc_6b6790, public ArrayBase_6b6790
{
    ScrapArray_6b6790() = default;

    ~ScrapArray_6b6790()
    {
        if (data) {
            Elem_6b6790*        item = data;
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Elem_6b6790();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray_6b6790) == 0x20, "ScrapArray_6b6790 size");

struct FixedString_6b6790
{
    explicit FixedString_6b6790(const char* a_str);  // rva: 0xeb1040
    ~FixedString_6b6790();                           // rva: 0xeb1100

    const char* str00;  // 00
};
static_assert(sizeof(FixedString_6b6790) == 0x8, "FixedString_6b6790 size");

struct Request_6b6790
{
    Request_6b6790() :
        v00(),
        v10(),
        v20(),
        v30(),
        f40(0.0f),
        f44(0.0f),
        name58(GetClassType_6b6790())
    {}

    Vec4_6b6790        v00;     // 00
    Vec4_6b6790        v10;     // 10
    Vec4_6b6790        v20;     // 20
    Vec4_6b6790        v30;     // 30
    float              f40;          // 40
    float              f44;          // 44
    std::uint8_t       unk48[0x10];  // 48
    FixedString_6b6790 name58;       // 58
    std::uint8_t       unk60[0x10];  // 60
};
static_assert(offsetof(Request_6b6790, f40) == 0x40, "f40 offset");
static_assert(offsetof(Request_6b6790, name58) == 0x58, "name58 offset");
static_assert(sizeof(Request_6b6790) == 0x70, "Request_6b6790 size");

struct alignas(16) Visitor_6b6790
{
    Visitor_6b6790();   // rva: 0x1218830
    ~Visitor_6b6790();  // rva: 0x1218890
    void Init(Request_6b6790* a_req, void* a_arg3, void* a_arg4);  // rva: 0x1218b50

    void*         f00;  // 00
    std::uint64_t f08;  // 08
    std::uint64_t f10;  // 10
    std::uint64_t f18;  // 18
    std::uint64_t f20;  // 20
    std::uint64_t f28;  // 28
    std::uint64_t f30;  // 30
    std::uint64_t f38;  // 38
    std::uint64_t f40;  // 40
    std::uint64_t f48;  // 48
    std::uint64_t f50;  // 50
    std::uint64_t f58;  // 58
    std::uint64_t f60;  // 60
    std::uint64_t f68;  // 68
    std::uint64_t f70;  // 70
    std::uint64_t f78;  // 78
    std::uint64_t f80;  // 80
    std::uint64_t f88;  // 88
};
static_assert(sizeof(Visitor_6b6790) == 0x90, "Visitor_6b6790 size");

struct Handler_6b6790
{
    virtual ~Handler_6b6790();
    virtual bool Visit(Visitor_6b6790* a_visitor) = 0;  // 01
};

struct Provider_6b6790
{
    virtual ~Provider_6b6790();
    virtual void            Unk01() = 0;               // 01
    virtual void            Unk02() = 0;               // 02
    virtual Handler_6b6790* Query(const void* a_iid) = 0;  // 03
};

struct Target_6b6790
{
    std::uint8_t  unk00[0x50];  // 00
    std::uint64_t unk50;        // 50
};
static_assert(offsetof(Target_6b6790, unk50) == 0x50, "unk50 offset");

struct Actor_6b6790
{
    std::uint8_t     unk00[0x150];  // 00
    Provider_6b6790* handler150;    // 150
};
static_assert(offsetof(Actor_6b6790, handler150) == 0x150, "handler150 offset");

extern const std::uint64_t g_iid_6b6790;  // rva: 0x3350a38

bool CollectItems_6b6790(Actor_6b6790* a_self, Target_6b6790* a_target, ScrapArray_6b6790* a_items, std::uint32_t a_mask);  // rva: 0x3b98d0
bool BuildRequest_6b6790(Actor_6b6790* a_self, void* a_sub, ScrapArray_6b6790* a_items, Request_6b6790* a_req);             // rva: 0x799110

// Collects items for a_target, builds a request, and dispatches a visitor through a_self->handler150.
bool Function6b6790(Actor_6b6790* a_self, Target_6b6790* a_target, void* a_arg3, void* a_arg4);  // compared: 0x6b6790
