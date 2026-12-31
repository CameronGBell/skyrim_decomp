// Source exposure: mixed (the pinned image listing; layout adapted from merged Scaleform units).
// Code origin: original reconstruction from the pinned image listing; prototype-link structure follows MatrixPrototypeda2650.h.
// SPDX-License-Identifier: CC0-1.0
// GCObject_de1dd0, String_de1dd0, GlobalContext_de1dd0, StringContext_de1dd0, Value_de1dd0, PropFlags_de1dd0, ObjectInterface_de1dd0, ScriptObject_de1dd0, Cxform_de1dd0, FilterDesc_de1dd0, FilterObject_de1dd0, FunctionRef_de1dd0, NameFunction_de1dd0, PrototypeBase_de1dd0, ScriptPrototype_de1dd0, FilterPrototype_de1dd0, ReleaseGCObject_de1dd0, g_functions_de1dd0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct GCObject_de1dd0;
struct NameFunction_de1dd0;

void ReleaseGCObject_de1dd0(GCObject_de1dd0* a_object);  // callee at 0xcf6c80, declared only

struct GCObject_de1dd0
{
    static constexpr std::uint32_t kCountMask = 0x3FFFFFFu;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFFu;

    virtual ~GCObject_de1dd0();  // 00

    void AddRef() { refCount = (refCount + 1u) & kKeptBits; }

    void Release()
    {
        if ((refCount & kCountMask) != 0u) {
            --refCount;
            ReleaseGCObject_de1dd0(this);
        }
    }

    void* unk08;             // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    void* unk18;             // 18
};
static_assert(offsetof(GCObject_de1dd0, refCount) == 0x10, "GCObject_de1dd0::refCount offset");
static_assert(sizeof(GCObject_de1dd0) == 0x20, "GCObject_de1dd0 size");

struct String_de1dd0
{
    void* node;  // 00
};

struct GlobalContext_de1dd0
{
    std::uint8_t unk000[0x280];  // 000
    String_de1dd0 protoName;     // 280
};
static_assert(offsetof(GlobalContext_de1dd0, protoName) == 0x280, "GlobalContext_de1dd0::protoName offset");

struct StringContext_de1dd0
{
    GlobalContext_de1dd0* globalContext;  // 00
};

struct Value_de1dd0
{
    explicit Value_de1dd0(std::uint8_t a_type) : type(a_type) {}
    ~Value_de1dd0();  // callee at 0xd0be30, declared only

    std::uint8_t type;    // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Value_de1dd0) == 0x20, "Value_de1dd0 size");

struct PropFlags_de1dd0
{
    explicit PropFlags_de1dd0(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};
static_assert(sizeof(PropFlags_de1dd0) == 0x1, "PropFlags_de1dd0 size");

struct ObjectInterface_de1dd0
{
    static constexpr std::uint8_t kProtoValueType = 10u;
    static constexpr std::uint8_t kProtoPropFlags = 3u;

    virtual ~ObjectInterface_de1dd0();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
    virtual void Slot04();              // 04
    virtual void Slot05();              // 05
    virtual void Slot06();              // 06
    virtual void Slot07();              // 07
    virtual void Slot08();              // 08
    virtual void Slot09();              // 09
    virtual void StoreMember(StringContext_de1dd0* a_context, const String_de1dd0& a_name,
        const Value_de1dd0& a_value, const PropFlags_de1dd0& a_flags);  // 0A

    void SetProto(StringContext_de1dd0* a_context, GCObject_de1dd0* a_proto)
    {
        if (!proto) {
            StoreMember(a_context, a_context->globalContext->protoName,
                Value_de1dd0(kProtoValueType), PropFlags_de1dd0(kProtoPropFlags));
        }
        if (a_proto) {
            a_proto->AddRef();
        }
        if (proto) {
            proto->Release();
        }
        proto = a_proto;
    }

    std::uint64_t unk08;     // 08
    GCObject_de1dd0* proto;  // 10
};
static_assert(offsetof(ObjectInterface_de1dd0, proto) == 0x10, "ObjectInterface_de1dd0::proto offset");
static_assert(sizeof(ObjectInterface_de1dd0) == 0x18, "ObjectInterface_de1dd0 size");

class ScriptObject_de1dd0 : public GCObject_de1dd0, public ObjectInterface_de1dd0
{
public:
    explicit ScriptObject_de1dd0(StringContext_de1dd0* a_context);  // callee at 0xd10ff0, declared only
    ~ScriptObject_de1dd0() override;

    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
};
static_assert(offsetof(ScriptObject_de1dd0, unk38) == 0x38, "ScriptObject_de1dd0::unk38 offset");
static_assert(sizeof(ScriptObject_de1dd0) == 0x68, "ScriptObject_de1dd0 size");

struct Cxform_de1dd0
{
    Cxform_de1dd0();  // callee at 0xd6dcf0, declared only

    float matrix[4][2];  // 00
};
static_assert(sizeof(Cxform_de1dd0) == 0x20, "Cxform_de1dd0 size");

struct FilterDesc_de1dd0
{
    FilterDesc_de1dd0() :
        filterType(0u),
        blurX(5.0f),
        blurY(5.0f),
        passes(1u),
        flags(0u),
        unk14(0u),
        strength(1.0f)
    {
    }

    std::uint32_t filterType;  // 00
    float blurX;               // 04
    float blurY;               // 08
    std::uint32_t passes;      // 0C
    std::uint32_t flags;       // 10
    std::uint32_t unk14;       // 14
    float unk18;               // 18
    float unk1C;               // 1C
    float strength;            // 20
    Cxform_de1dd0 color;       // 24
};
static_assert(offsetof(FilterDesc_de1dd0, color) == 0x24, "FilterDesc_de1dd0::color offset");
static_assert(sizeof(FilterDesc_de1dd0) == 0x44, "FilterDesc_de1dd0 size");

class FilterObject_de1dd0 : public ScriptObject_de1dd0
{
public:
    FilterObject_de1dd0(StringContext_de1dd0* a_context, GCObject_de1dd0* a_prototype) :
        ScriptObject_de1dd0(a_context)
    {
        SetProto(a_context, a_prototype);
    }
    ~FilterObject_de1dd0() override;

    std::uint64_t unk68;       // 68
    FilterDesc_de1dd0 filter;  // 70
    std::uint32_t unkB4;       // B4
    std::uint64_t unkB8[10];   // B8
};
static_assert(offsetof(FilterObject_de1dd0, filter) == 0x70, "FilterObject_de1dd0::filter offset");
static_assert(sizeof(FilterObject_de1dd0) == 0x108, "FilterObject_de1dd0 size");

struct FunctionRef_de1dd0
{
    FunctionRef_de1dd0()
    {
        flags = 0u;
        function = nullptr;
        unk08 = nullptr;
    }

    void* function;      // 00
    void* unk08;         // 08
    std::uint8_t flags;  // 10
};
static_assert(sizeof(FunctionRef_de1dd0) == 0x18, "FunctionRef_de1dd0 size");

class PrototypeBase_de1dd0
{
public:
    PrototypeBase_de1dd0() : unk38(nullptr) {}
    virtual ~PrototypeBase_de1dd0();  // 00

    void Connect(ScriptObject_de1dd0* a_prototype, StringContext_de1dd0* a_context,
        const FunctionRef_de1dd0& a_constructor);  // callee at 0xd13210, declared only

    void AddFunctions(ScriptObject_de1dd0* a_prototype, StringContext_de1dd0* a_context,
        const NameFunction_de1dd0* a_functions, const PropFlags_de1dd0& a_flags);  // callee at 0xd13360, declared only

    FunctionRef_de1dd0 unk08;  // 08
    FunctionRef_de1dd0 unk20;  // 20
    void* unk38;               // 38
};
static_assert(sizeof(PrototypeBase_de1dd0) == 0x40, "PrototypeBase_de1dd0 size");

template <class Object>
class ScriptPrototype_de1dd0 : public Object, public PrototypeBase_de1dd0
{
public:
    ScriptPrototype_de1dd0(StringContext_de1dd0* a_context, GCObject_de1dd0* a_prototype,
        const FunctionRef_de1dd0& a_constructor) :
        Object(a_context, a_prototype)
    {
        Connect(this, a_context, a_constructor);
    }
    ~ScriptPrototype_de1dd0() override;
};

extern const NameFunction_de1dd0 g_functions_de1dd0[];

class FilterPrototype_de1dd0 : public ScriptPrototype_de1dd0<FilterObject_de1dd0>
{
public:
    FilterPrototype_de1dd0(StringContext_de1dd0* a_context, GCObject_de1dd0* a_prototype,
        const FunctionRef_de1dd0& a_constructor);  // compared: 0xde1dd0
    ~FilterPrototype_de1dd0() override;
};
static_assert(sizeof(FilterPrototype_de1dd0) == 0x148, "FilterPrototype_de1dd0 size");
