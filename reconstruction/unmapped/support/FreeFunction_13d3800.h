// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; HookedText comes from buffers/HookedText_1268750.h.
// SPDX-License-Identifier: CC0-1.0
// Object_13d3800, Sub08_13d3800, BufA_13d3800, SubA_13d3800, Storage, Sub178_13d3800, WideText_13d3800, Sub3B8_13d3800, Sub1378_13d3800, Sub217A0_13d3800, Sub217B0_13d3800, Service_13d3800, InnerGlobal_13d3800, Holder_13d3800, Global_13d3800, GetGlobal_13d3800, GetLength_13d3800, unk00, flag04, storage00, value, dummy, flagA0, head00, heap, length, inlineText, f00q, f08q, f10q, f18q, flag08, unk09b, svc180, innerB488, holder1A70, sub08, sub10, idB8, subC0, ptr168, unk170, sub178, val3B0, sub3B8, sub1378, unk1398, flag21798, unk21799, sub217A0, sub217B0, flag217C0, unk217C1, ptr217D0, flag217D8, unk217D9, ptr217F8, unk21800, ptr219E0, unk219E8, ptr21BC8, unk21BD0, ptr21DB0, unk21DB8, flag21F98, ptr21FA0, Unk00, Unk01, Create, Init, Clear, Append, OnInit, a_s, a_str, a_len, a_id, a_name, a_arg5, a_arg6, a_arg7, a_arg8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <vector>

#include "../buffers/HookedText_1268750.h"

struct Service_13d3800
{
    virtual void Unk00();   // 00
    virtual void Unk01();   // 01
    virtual void OnInit();  // 02
};

struct InnerGlobal_13d3800
{
    std::uint8_t    unk00[0x180];  // 000
    Service_13d3800 svc180;        // 180
};
static_assert(offsetof(InnerGlobal_13d3800, svc180) == 0x180, "svc180 offset");

struct Holder_13d3800
{
    std::uint8_t                         unk00[0xB488];  // 0000
    std::unique_ptr<InnerGlobal_13d3800> innerB488;      // B488
};
static_assert(offsetof(Holder_13d3800, innerB488) == 0xB488, "innerB488 offset");

struct Global_13d3800
{
    std::uint8_t                    unk00[0x1A70];  // 0000
    std::unique_ptr<Holder_13d3800> holder1A70;     // 1A70
};
static_assert(offsetof(Global_13d3800, holder1A70) == 0x1A70, "holder1A70 offset");

Global_13d3800* GetGlobal_13d3800();                // rva: 0x12fc5f0
std::size_t     GetLength_13d3800(const char* a_s); // rva: 0x128eb90

struct Sub08_13d3800
{
    Sub08_13d3800() : flag04(0) {}
    ~Sub08_13d3800();  // rva: 0x13d3d10

    std::uint32_t unk00;   // 00
    std::uint8_t  flag04;  // 04
};
static_assert(offsetof(Sub08_13d3800, flag04) == 0x04, "flag04 offset");
static_assert(sizeof(Sub08_13d3800) == 0x08, "Sub08_13d3800 size");

struct BufA_13d3800 : public HookedText<0x80>
{
    BufA_13d3800()
    {
        Init();
    }

    void Init();  // rva: 0x13d4f30
};
static_assert(sizeof(BufA_13d3800) == 0xA0, "BufA_13d3800 size");

struct SubA_13d3800
{
    static SubA_13d3800 Create()
    {
        return SubA_13d3800(true);
    }

    explicit SubA_13d3800(bool) : flagA0(1)
    {
        ::new (&storage00.value) BufA_13d3800();
    }

    SubA_13d3800() : flagA0(0) {}
    SubA_13d3800(const SubA_13d3800&);
    ~SubA_13d3800();  // rva: 0x13d3cb0

    union Storage
    {
        Storage() {}
        ~Storage() {}

        BufA_13d3800 value;
        std::uint8_t dummy;
    } storage00;            // 00
    std::uint8_t flagA0;    // A0
};
static_assert(offsetof(SubA_13d3800, flagA0) == 0xA0, "flagA0 offset");
static_assert(sizeof(SubA_13d3800) == 0xA8, "SubA_13d3800 size");

struct Sub178_13d3800
{
    Sub178_13d3800()
    {
        GetGlobal_13d3800()->holder1A70->innerB488->svc180.OnInit();
        Init();
    }

    ~Sub178_13d3800();  // rva: 0x13d2cf0

    void Init();  // rva: 0x13d2cc0

    std::uint64_t head00;        // 000
    std::uint8_t  unk08[0x230];  // 008
};
static_assert(sizeof(Sub178_13d3800) == 0x238, "Sub178_13d3800 size");

struct WideText_13d3800
{
    WideText_13d3800() { Clear(); }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    void Append(const char* a_str, std::size_t a_len);  // rva: 0x13d6de0

    std::vector<std::uint16_t, HookAllocator1268750<std::uint16_t>> heap;              // 00
    std::size_t                                                     length;            // 18
    std::uint16_t                                                   inlineText[0x7D0]; // 20
};
static_assert(offsetof(WideText_13d3800, length) == 0x18, "length offset");
static_assert(offsetof(WideText_13d3800, inlineText) == 0x20, "inlineText offset");
static_assert(sizeof(WideText_13d3800) == 0xFC0, "WideText_13d3800 size");

struct Sub3B8_13d3800 : public WideText_13d3800
{
    explicit Sub3B8_13d3800(const char* a_name)
    {
        Append(a_name, GetLength_13d3800(a_name) + 1);
    }

    ~Sub3B8_13d3800();  // rva: 0x13d3c60
};
static_assert(sizeof(Sub3B8_13d3800) == 0xFC0, "Sub3B8_13d3800 size");

struct Sub1378_13d3800
{
    Sub1378_13d3800() : f00q(0), f08q(0), f10q(0), f18q(0) {}
    ~Sub1378_13d3800();  // rva: 0x1293bc0

    std::uint64_t f00q;  // 00
    std::uint64_t f08q;  // 08
    std::uint64_t f10q;  // 10
    std::uint64_t f18q;  // 18
};
static_assert(sizeof(Sub1378_13d3800) == 0x20, "Sub1378_13d3800 size");

struct Sub217A0_13d3800
{
    Sub217A0_13d3800() : flag08(0) {}
    ~Sub217A0_13d3800();  // rva: 0x12592e0

    std::uint64_t unk00;      // 00
    std::uint8_t  flag08;     // 08
    std::uint8_t  unk09b[7];  // 09
};
static_assert(offsetof(Sub217A0_13d3800, flag08) == 0x08, "flag08 offset");
static_assert(sizeof(Sub217A0_13d3800) == 0x10, "Sub217A0_13d3800 size");

struct Sub217B0_13d3800
{
    Sub217B0_13d3800();  // rva: 0x143c3f0

    std::uint64_t head00;  // 00
    std::uint64_t unk08;   // 08
};
static_assert(sizeof(Sub217B0_13d3800) == 0x10, "Sub217B0_13d3800 size");

struct Object_13d3800
{
    // Constructs the object with all subobjects, initializes the named buffer, and binds service state.
    Object_13d3800(
        void*,
        std::uint16_t a_id,
        const char*   a_name,
        std::uint32_t a_arg5,
        std::uint8_t  a_arg6,
        std::uint8_t  a_arg7,
        std::uint8_t  a_arg8);  // compared: 0x13d3800
    virtual ~Object_13d3800();

    Sub08_13d3800    sub08;             // 00008
    SubA_13d3800     sub10;             // 00010
    std::uint16_t    idB8;              // 000B8
    SubA_13d3800     subC0;             // 000C0
    void*            ptr168;            // 00168
    std::uint64_t    unk170;            // 00170
    Sub178_13d3800   sub178;            // 00178
    std::uint32_t    val3B0;            // 003B0
    Sub3B8_13d3800   sub3B8;            // 003B8
    Sub1378_13d3800  sub1378;           // 01378
    std::uint8_t     unk1398[0x20400];  // 01398
    std::uint8_t     flag21798;         // 21798
    std::uint8_t     unk21799[0x07];    // 21799
    Sub217A0_13d3800 sub217A0;          // 217A0
    Sub217B0_13d3800 sub217B0;          // 217B0
    std::uint8_t     flag217C0;         // 217C0
    std::uint8_t     unk217C1[0x0F];    // 217C1
    void*            ptr217D0;          // 217D0
    std::uint8_t     flag217D8;         // 217D8
    std::uint8_t     unk217D9[0x1F];    // 217D9
    void*            ptr217F8;          // 217F8
    std::uint8_t     unk21800[0x1E0];   // 21800
    void*            ptr219E0;          // 219E0
    std::uint8_t     unk219E8[0x1E0];   // 219E8
    void*            ptr21BC8;          // 21BC8
    std::uint8_t     unk21BD0[0x1E0];   // 21BD0
    void*            ptr21DB0;          // 21DB0
    std::uint8_t     unk21DB8[0x1E0];   // 21DB8
    std::uint8_t     flag21F98;         // 21F98
    void*            ptr21FA0;          // 21FA0
};
static_assert(offsetof(Object_13d3800, sub08) == 0x08, "sub08 offset");
static_assert(offsetof(Object_13d3800, sub10) == 0x10, "sub10 offset");
static_assert(offsetof(Object_13d3800, idB8) == 0xB8, "idB8 offset");
static_assert(offsetof(Object_13d3800, subC0) == 0xC0, "subC0 offset");
static_assert(offsetof(Object_13d3800, ptr168) == 0x168, "ptr168 offset");
static_assert(offsetof(Object_13d3800, sub178) == 0x178, "sub178 offset");
static_assert(offsetof(Object_13d3800, val3B0) == 0x3B0, "val3B0 offset");
static_assert(offsetof(Object_13d3800, sub3B8) == 0x3B8, "sub3B8 offset");
static_assert(offsetof(Object_13d3800, sub1378) == 0x1378, "sub1378 offset");
static_assert(offsetof(Object_13d3800, flag21798) == 0x21798, "flag21798 offset");
static_assert(offsetof(Object_13d3800, sub217A0) == 0x217A0, "sub217A0 offset");
static_assert(offsetof(Object_13d3800, sub217B0) == 0x217B0, "sub217B0 offset");
static_assert(offsetof(Object_13d3800, flag217C0) == 0x217C0, "flag217C0 offset");
static_assert(offsetof(Object_13d3800, ptr217D0) == 0x217D0, "ptr217D0 offset");
static_assert(offsetof(Object_13d3800, flag217D8) == 0x217D8, "flag217D8 offset");
static_assert(offsetof(Object_13d3800, ptr217F8) == 0x217F8, "ptr217F8 offset");
static_assert(offsetof(Object_13d3800, ptr219E0) == 0x219E0, "ptr219E0 offset");
static_assert(offsetof(Object_13d3800, ptr21BC8) == 0x21BC8, "ptr21BC8 offset");
static_assert(offsetof(Object_13d3800, ptr21DB0) == 0x21DB0, "ptr21DB0 offset");
static_assert(offsetof(Object_13d3800, flag21F98) == 0x21F98, "flag21F98 offset");
static_assert(offsetof(Object_13d3800, ptr21FA0) == 0x21FA0, "ptr21FA0 offset");
static_assert(sizeof(Object_13d3800) == 0x21FA8, "Object_13d3800 size");
