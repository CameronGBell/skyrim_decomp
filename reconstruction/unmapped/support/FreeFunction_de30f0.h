// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; prototype-link structure follows unmapped/support/MatrixPrototypeda2650.h.
// SPDX-License-Identifier: CC0-1.0
// GlobalContext_de30f0, StringContext_de30f0, MemberFlags_de30f0, Value_de30f0, Cxform_de30f0, FilterDesc_de30f0, RefCountBase_de30f0, ObjectInterface_de30f0, ScriptObject_de30f0, FilterObject_de30f0, FunctionRef_de30f0, NameFunction_de30f0, PrototypeLink_de30f0, ScriptPrototype_de30f0, FilterPrototype_de30f0, g_functions_de30f0, AddRef, Release, ReleaseInternal_cf6c80, SetProto, Connect_d13210, AddFunctions_d13360, Slot01 to Slot09, Slot0A, unk00, protoName280, global00, bits, type00, unk08, matrix00, flags00, blurX04, blurY08, passes0C, unk10, unk14, unk18, strength20, cxform24, refCount10, unk14, unk18, proto10, unk38, unk68, filter70, unkB4, unkB8, function00, flags10, unk20, a_self, a_bits, a_type, a_ctx, a_name, a_val, a_flags, a_proto, a_constructor, a_functions, Object: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalContext_de30f0
{
    std::uint8_t  unk00[0x280];  // 000
    std::uint64_t protoName280;  // 280
};
static_assert(offsetof(GlobalContext_de30f0, protoName280) == 0x280, "GlobalContext_de30f0::protoName280 offset");

struct StringContext_de30f0
{
    GlobalContext_de30f0* global00;  // 00
};

struct MemberFlags_de30f0
{
    explicit MemberFlags_de30f0(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};
static_assert(sizeof(MemberFlags_de30f0) == 0x01, "MemberFlags_de30f0 size");

struct Value_de30f0
{
    explicit Value_de30f0(std::uint8_t a_type) : type00(a_type) {}
    ~Value_de30f0();  // external: 0xd0be30

    std::uint8_t  type00;    // 00
    std::uint64_t unk08[3];  // 08
};
static_assert(offsetof(Value_de30f0, unk08) == 0x08, "Value_de30f0::unk08 offset");
static_assert(sizeof(Value_de30f0) == 0x20, "Value_de30f0 size");

struct Cxform_de30f0
{
    Cxform_de30f0();  // external: 0xd6dcf0

    float matrix00[8];  // 00
};
static_assert(sizeof(Cxform_de30f0) == 0x20, "Cxform_de30f0 size");

class RefCountBase_de30f0;

void ReleaseInternal_cf6c80(RefCountBase_de30f0* a_self);  // external: 0xcf6c80

class RefCountBase_de30f0
{
public:
    virtual ~RefCountBase_de30f0();  // 00

    void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseInternal_cf6c80(this);
        }
    }

    void*         unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint32_t unk14;       // 14
    void*         unk18;       // 18
};
static_assert(offsetof(RefCountBase_de30f0, refCount10) == 0x10, "RefCountBase_de30f0::refCount10 offset");
static_assert(sizeof(RefCountBase_de30f0) == 0x20, "RefCountBase_de30f0 size");

class ScriptObject_de30f0;

class ObjectInterface_de30f0
{
public:
    virtual ~ObjectInterface_de30f0();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
    virtual void Slot04();              // 04
    virtual void Slot05();              // 05
    virtual void Slot06();              // 06
    virtual void Slot07();              // 07
    virtual void Slot08();              // 08
    virtual void Slot09();              // 09
    virtual void Slot0A(StringContext_de30f0* a_ctx, const void* a_name, const Value_de30f0& a_val, const MemberFlags_de30f0& a_flags);  // 0A

    void SetProto(StringContext_de30f0* a_ctx, RefCountBase_de30f0* a_proto)
    {
        if (!proto10) {
            Slot0A(a_ctx, &a_ctx->global00->protoName280, Value_de30f0(0x0A), MemberFlags_de30f0(3));
        }
        if (a_proto) {
            a_proto->AddRef();
        }
        if (proto10) {
            proto10->Release();
        }
        proto10 = a_proto;
    }

    void*                unk08;    // 08
    RefCountBase_de30f0* proto10;  // 10
};
static_assert(offsetof(ObjectInterface_de30f0, proto10) == 0x10, "ObjectInterface_de30f0::proto10 offset");
static_assert(sizeof(ObjectInterface_de30f0) == 0x18, "ObjectInterface_de30f0 size");

class ScriptObject_de30f0 : public RefCountBase_de30f0, public ObjectInterface_de30f0
{
public:
    explicit ScriptObject_de30f0(StringContext_de30f0* a_ctx);  // external: 0xd10ff0
    ~ScriptObject_de30f0() override;

    std::uint64_t unk38[6];  // 38
};
static_assert(offsetof(ScriptObject_de30f0, proto10) == 0x30, "ScriptObject_de30f0::proto10 offset");
static_assert(sizeof(ScriptObject_de30f0) == 0x68, "ScriptObject_de30f0 size");

struct FilterDesc_de30f0
{
    FilterDesc_de30f0() :
        flags00(0),
        blurX04(5.0f),
        blurY08(5.0f),
        passes0C(1),
        unk10(0),
        unk14(0),
        strength20(1.0f),
        cxform24()
    {
    }

    std::uint32_t flags00;     // 00
    float         blurX04;     // 04
    float         blurY08;     // 08
    std::uint32_t passes0C;    // 0C
    std::uint32_t unk10;       // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
    float         strength20;  // 20
    Cxform_de30f0 cxform24;    // 24
};
static_assert(offsetof(FilterDesc_de30f0, blurX04) == 0x04, "FilterDesc_de30f0::blurX04 offset");
static_assert(offsetof(FilterDesc_de30f0, passes0C) == 0x0C, "FilterDesc_de30f0::passes0C offset");
static_assert(offsetof(FilterDesc_de30f0, strength20) == 0x20, "FilterDesc_de30f0::strength20 offset");
static_assert(offsetof(FilterDesc_de30f0, cxform24) == 0x24, "FilterDesc_de30f0::cxform24 offset");

class FilterObject_de30f0 : public ScriptObject_de30f0
{
public:
    FilterObject_de30f0(StringContext_de30f0* a_ctx, RefCountBase_de30f0* a_proto) :
        ScriptObject_de30f0(a_ctx),
        filter70()
    {
        SetProto(a_ctx, a_proto);
    }
    ~FilterObject_de30f0() override;

    std::uint64_t     unk68;      // 68
    FilterDesc_de30f0 filter70;   // 70
    std::uint64_t     unkB8[10];  // B8
};
static_assert(offsetof(FilterObject_de30f0, filter70) == 0x70, "FilterObject_de30f0::filter70 offset");
static_assert(sizeof(FilterObject_de30f0) == 0x108, "FilterObject_de30f0 size");

struct FunctionRef_de30f0
{
    FunctionRef_de30f0()
    {
        flags10 = 0;
        function00 = nullptr;
        unk08 = nullptr;
    }

    void*        function00;  // 00
    void*        unk08;       // 08
    std::uint8_t flags10;     // 10
};
static_assert(sizeof(FunctionRef_de30f0) == 0x18, "FunctionRef_de30f0 size");

struct NameFunction_de30f0;

class PrototypeLink_de30f0
{
public:
    PrototypeLink_de30f0() : unk38(nullptr) {}
    virtual ~PrototypeLink_de30f0();

    void Connect_d13210(ScriptObject_de30f0* a_proto, StringContext_de30f0* a_ctx, const FunctionRef_de30f0& a_constructor);  // external: 0xd13210
    void AddFunctions_d13360(ScriptObject_de30f0* a_proto, StringContext_de30f0* a_ctx, const NameFunction_de30f0* a_functions, const MemberFlags_de30f0& a_flags);  // external: 0xd13360

    FunctionRef_de30f0 unk08;  // 08
    FunctionRef_de30f0 unk20;  // 20
    void*              unk38;  // 38
};
static_assert(sizeof(PrototypeLink_de30f0) == 0x40, "PrototypeLink_de30f0 size");

template <class Object>
class ScriptPrototype_de30f0 : public Object, public PrototypeLink_de30f0
{
public:
    ScriptPrototype_de30f0(StringContext_de30f0* a_ctx, RefCountBase_de30f0* a_proto, const FunctionRef_de30f0& a_constructor) :
        Object(a_ctx, a_proto)
    {
        Connect_d13210(this, a_ctx, a_constructor);
    }
    ~ScriptPrototype_de30f0() override;
};

extern const NameFunction_de30f0 g_functions_de30f0[];  // data at 0x1a3aa88

class FilterPrototype_de30f0 : public ScriptPrototype_de30f0<FilterObject_de30f0>
{
public:
    FilterPrototype_de30f0(StringContext_de30f0* a_ctx, RefCountBase_de30f0* a_proto, const FunctionRef_de30f0& a_constructor);  // compared: 0xde30f0
    ~FilterPrototype_de30f0() override;
};
static_assert(sizeof(FilterPrototype_de30f0) == 0x148, "FilterPrototype_de30f0 size");
