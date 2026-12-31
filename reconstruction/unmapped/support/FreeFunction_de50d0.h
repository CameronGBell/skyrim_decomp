// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringTable_de50d0, GlobalContext_de50d0, Value_de50d0, PropFlags_de50d0, ProtoObj_de50d0, RefBase_de50d0, InterfaceBase_de50d0, GASObjectBase_de50d0, FilterDesc_de50d0, Cxform_de50d0, FilterObject_de50d0, FunctionRef_de50d0, PrototypeBase_de50d0, InitFunctionMembers_de50d0, GASPrototype_de50d0, ConcreteProto_de50d0, g_funcTable_de50d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringTable_de50d0
{
    std::uint8_t  unk00[0x280];  // 000
    std::uint64_t proto280;      // 280
};
static_assert(offsetof(StringTable_de50d0, proto280) == 0x280, "StringTable_de50d0::proto280 offset");

struct GlobalContext_de50d0
{
    StringTable_de50d0* strings00;  // 00
};

struct Value_de50d0
{
    explicit Value_de50d0(std::uint8_t a_type) :
        type(a_type)
    {
    }

    ~Value_de50d0();  // callee at 0xd0be30

    std::uint8_t  type;       // 00
    std::uint64_t payload08;  // 08
    std::uint64_t payload10;  // 10
    std::uint64_t payload18;  // 18
};
static_assert(sizeof(Value_de50d0) == 0x20, "Value_de50d0 size");

struct PropFlags_de50d0
{
    explicit PropFlags_de50d0(std::uint8_t a_flags = 0) :
        flags(a_flags)
    {
    }

    std::uint8_t flags;  // 00
};

struct ProtoObj_de50d0
{
    void ReleaseInternal();  // callee at 0xcf6c80

    void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if (refCount10 & 0x3FFFFFFu) {
            --refCount10;
            ReleaseInternal();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
};
static_assert(offsetof(ProtoObj_de50d0, refCount10) == 0x10, "ProtoObj_de50d0::refCount10 offset");

struct RefBase_de50d0
{
    virtual ~RefBase_de50d0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(RefBase_de50d0) == 0x20, "RefBase_de50d0 size");

struct InterfaceBase_de50d0
{
    virtual void Slot00();                                                                                                                         // 00
    virtual void Slot01();                                                                                                                         // 08
    virtual void Slot02();                                                                                                                         // 10
    virtual void Slot03();                                                                                                                         // 18
    virtual void Slot04();                                                                                                                         // 20
    virtual void Slot05();                                                                                                                         // 28
    virtual void Slot06();                                                                                                                         // 30
    virtual void Slot07();                                                                                                                         // 38
    virtual void Slot08();                                                                                                                         // 40
    virtual void Slot09();                                                                                                                         // 48
    virtual bool SetMemberRaw(GlobalContext_de50d0* a_gc, const std::uint64_t& a_name, const Value_de50d0& a_val, const PropFlags_de50d0& a_flags);  // 50

    void SetProto(GlobalContext_de50d0* a_gc, ProtoObj_de50d0* a_proto)
    {
        if (!proto10) {
            SetMemberRaw(a_gc, a_gc->strings00->proto280, Value_de50d0(10), PropFlags_de50d0(3));
        }
        if (a_proto) {
            a_proto->AddRef();
        }
        if (proto10) {
            proto10->Release();
        }
        proto10 = a_proto;
    }

    std::uint64_t    unk08;    // 08
    ProtoObj_de50d0* proto10;  // 10
};
static_assert(offsetof(InterfaceBase_de50d0, proto10) == 0x10, "InterfaceBase_de50d0::proto10 offset");
static_assert(sizeof(InterfaceBase_de50d0) == 0x18, "InterfaceBase_de50d0 size");

struct GASObjectBase_de50d0 : RefBase_de50d0, InterfaceBase_de50d0
{
    explicit GASObjectBase_de50d0(GlobalContext_de50d0* a_gc);  // callee at 0xd10ff0

    std::uint8_t unk38[0x38];  // 38
};
static_assert(sizeof(GASObjectBase_de50d0) == 0x70, "GASObjectBase_de50d0 size");

struct Cxform_de50d0
{
    Cxform_de50d0();  // callee at 0xd6dcf0

    float matrix[4][2];  // 00
};
static_assert(sizeof(Cxform_de50d0) == 0x20, "Cxform_de50d0 size");

struct FilterDesc_de50d0
{
    FilterDesc_de50d0() :
        unk00(0),
        blurX04(5.0f),
        blurY08(5.0f),
        unk0C(1),
        unk10(0),
        unk14(0),
        strength20(1.0f),
        cxform24()
    {
    }

    std::uint32_t unk00;       // 00
    float         blurX04;     // 04
    float         blurY08;     // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint32_t unk18;       // 18
    std::uint32_t unk1C;       // 1C
    float         strength20;  // 20
    Cxform_de50d0 cxform24;    // 24
};
static_assert(offsetof(FilterDesc_de50d0, strength20) == 0x20, "FilterDesc_de50d0::strength20 offset");
static_assert(offsetof(FilterDesc_de50d0, cxform24) == 0x24, "FilterDesc_de50d0::cxform24 offset");
static_assert(sizeof(FilterDesc_de50d0) == 0x44, "FilterDesc_de50d0 size");

struct FilterObject_de50d0 : GASObjectBase_de50d0
{
    FilterObject_de50d0(GlobalContext_de50d0* a_gc, ProtoObj_de50d0* a_proto) :
        GASObjectBase_de50d0(a_gc),
        desc70()
    {
        SetProto(a_gc, a_proto);
    }

    FilterDesc_de50d0 desc70;       // 70
    std::uint8_t      unkB4[0x54];  // B4
};
static_assert(offsetof(FilterObject_de50d0, desc70) == 0x70, "FilterObject_de50d0::desc70 offset");
static_assert(sizeof(FilterObject_de50d0) == 0x108, "FilterObject_de50d0 size");

extern const void* g_funcTable_de50d0[];  // address 0x1a3aee0

struct FunctionRef_de50d0
{
    FunctionRef_de50d0()
    {
        flags10 = 0;
        ptr00 = nullptr;
        ptr08 = nullptr;
    }

    void*        ptr00;    // 00
    void*        ptr08;    // 08
    std::uint8_t flags10;  // 10
};
static_assert(offsetof(FunctionRef_de50d0, flags10) == 0x10, "FunctionRef_de50d0::flags10 offset");
static_assert(sizeof(FunctionRef_de50d0) == 0x18, "FunctionRef_de50d0 size");

struct PrototypeBase_de50d0
{
    PrototypeBase_de50d0() :
        func08(),
        func20(),
        unk38(nullptr)
    {
    }

    virtual ~PrototypeBase_de50d0();  // 00

    void Init(GASObjectBase_de50d0* a_obj, GlobalContext_de50d0* a_gc, void* a_ctor);  // callee at 0xd13210

    FunctionRef_de50d0 func08;  // 08
    FunctionRef_de50d0 func20;  // 20
    void*              unk38;   // 38
};
static_assert(offsetof(PrototypeBase_de50d0, func20) == 0x20, "PrototypeBase_de50d0::func20 offset");
static_assert(offsetof(PrototypeBase_de50d0, unk38) == 0x38, "PrototypeBase_de50d0::unk38 offset");
static_assert(sizeof(PrototypeBase_de50d0) == 0x40, "PrototypeBase_de50d0 size");

void InitFunctionMembers_de50d0(PrototypeBase_de50d0* a_base, GASObjectBase_de50d0* a_obj, GlobalContext_de50d0* a_gc, const void* a_table, const PropFlags_de50d0& a_flags);  // callee at 0xd13360

struct GASPrototype_de50d0 : FilterObject_de50d0, PrototypeBase_de50d0
{
    GASPrototype_de50d0(GlobalContext_de50d0* a_gc, ProtoObj_de50d0* a_proto, void* a_ctor) :
        FilterObject_de50d0(a_gc, a_proto),
        PrototypeBase_de50d0()
    {
        PrototypeBase_de50d0::Init(this, a_gc, a_ctor);
    }

    void InitFunctionMembers(GlobalContext_de50d0* a_gc, const void* a_table)
    {
        InitFunctionMembers_de50d0(this, this, a_gc, a_table, PropFlags_de50d0(0));
    }
};

struct ConcreteProto_de50d0 : GASPrototype_de50d0
{
    ConcreteProto_de50d0(GlobalContext_de50d0* a_gc, ProtoObj_de50d0* a_proto, void* a_ctor);  // compared: 0xde50d0
};
