// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the community headers named below).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASMovieClipObject::Set__proto__, GASMovieClipObject::Set__proto__::MemberVisitor::Visit: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObject, GASObjectInterface, GASString, GASStringContext, GASGlobalContext, GASRefCountBase, MemberVisitor, MemberVisitor::Visit: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views following thirdparty/scaleform/GASPrototypeBase.h and thirdparty/scaleform/GASGlobalContext_d28d60.h
// GASValue, GASMovieClipObject::character, GASMovieClipObject::unk70, GASMovieClipObject::unk71, GASMovieClipObject::unk72: GUESS(low); the same members are named in thirdparty/scaleform/GASMovieClipProto_d59f20.h
// GASMovieClipObject::Set__proto__::MemberVisitor::object, GASMovieClipObject::Set__proto__::MemberVisitor::context, GASObjectInterface::kObjectType0B, GASObjectInterface::kVisitFlags, GASGlobalContext::kPrototypeName, GASGlobalContext::builtins, GASString::node, GASValue::kUnset, MemberFlags::kPrototypeSlot, ScriptPtr, ScriptPtr::Share, ScriptPtr::object, BuiltinMemberMask, a_context, a_prototype, a_name, a_value, a_flags: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

class GASObject;
class GASStringContext;
class GASValue;

// One interned string; this unit only takes the address of one.
struct GASStringNode;

struct GASString
{
    GASStringNode* node;  // 00
};
static_assert(sizeof(GASString) == 8, "GASString size");

// The state that all script code of one movie shares.
class GASGlobalContext
{
public:
    static constexpr int kPrototypeName = 0x4E;
    static constexpr int kBuiltinCount = 0x9D;

    std::uint8_t unk000[0x10];             // 000
    GASString    builtins[kBuiltinCount];  // 010
};
static_assert(offsetof(GASGlobalContext, builtins) == 0x10, "GASGlobalContext::builtins offset");
static_assert(offsetof(GASGlobalContext, builtins[GASGlobalContext::kPrototypeName]) == 0x280,
              "GASGlobalContext::builtins[GASGlobalContext::kPrototypeName] offset");

// The string context of a movie.
class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};
static_assert(offsetof(GASStringContext, globalContext) == 0x00, "GASStringContext::globalContext offset");
static_assert(offsetof(GASStringContext, version) == 0x08, "GASStringContext::version offset");

// One script value.
class GASValue
{
public:
    static constexpr std::uint8_t kUnset = 10;

    explicit GASValue(std::uint8_t a_type) : type(a_type) {}
    ~GASValue();  // callee at 0xd0be30

    std::uint8_t type;  // 00
    union
    {
        GASStringNode* string;   // 08
        bool           boolean;  // 08
        std::int32_t   integer;  // 08
        double         number;   // 08
    };
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The property bits of a member of a script object.
class MemberFlags
{
public:
    static constexpr std::uint8_t kPrototypeSlot = 3;

    explicit MemberFlags(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};

// A counted pointer to a script object. Share counts an object that already has an owner.
template <class T>
class ScriptPtr
{
public:
    explicit ScriptPtr(T* a_object) : object(a_object) {}
    ScriptPtr(const ScriptPtr& a_other)
    {
        if (a_other.object) {
            a_other.object->AddReference();
        }
        object = a_other.object;
    }
    ~ScriptPtr()
    {
        if (object) {
            object->DropReference();
        }
    }

    static ScriptPtr Share(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        return ScriptPtr(a_object);
    }

    T* operator->() const { return object; }

    T* object;  // 00
};

// Counts the references to a script object.
class GASRefCountBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;

    virtual void Slot00();
    virtual void Slot01();
    virtual ~GASRefCountBase();

    // Takes another reference without changing the collector bits above the count.
    void AddReference() { refCount = (refCount + 1) & kKeptBits; }

    // Gives a reference back and releases the object when the count reaches zero.
    void DropReference()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseNodecf6c80();
        }
    }
    void ReleaseNodecf6c80();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GASRefCountBase) == 0x20, "GASRefCountBase size");

// Is given the members of a script object one by one.
class MemberVisitor
{
public:
    virtual ~MemberVisitor() {}
    virtual void Visit(const GASString& a_name, const GASValue& a_value, std::uint8_t a_flags) = 0;
};

// The part of a script object that gives access to its members.
class GASObjectInterface
{
public:
    static constexpr int kObjectType0B = 0x0B;
    static constexpr std::uint32_t kVisitFlags = 0x0D;

    virtual ~GASObjectInterface();                                              // 00
    virtual void Slot01();                                                      // 01
    virtual int GetObjectType() const;                                          // 02
    virtual void Slot03();                                                      // 03
    virtual void Slot04();                                                      // 04
    virtual void Slot05();                                                      // 05
    virtual void Slot06();                                                      // 06
    virtual void Slot07();                                                      // 07
    virtual void VisitMembers(GASStringContext* a_context, MemberVisitor* a_visitor,
                              std::uint32_t a_flags = 0, const GASObject* a_instance = nullptr);  // 08
    virtual void Slot09();                                                      // 09
    virtual bool SetMember0A(GASStringContext* a_context, const GASString& a_name,
                             const GASValue& a_value, const MemberFlags& a_flags = MemberFlags(0));  // 0A
    virtual void Slot0B();                                                      // 0B
    virtual void Slot0C();                                                      // 0C
    virtual void Set__proto__(GASStringContext* a_context, GASObject* a_prototype);  // 0D
    virtual void Slot0E();                                                      // 0E
    virtual void Slot0F();                                                      // 0F
    virtual void Slot10();                                                      // 10
    virtual void Slot11();                                                      // 11
    virtual void Slot12();                                                      // 12
    virtual void Slot13();                                                      // 13
    virtual void Slot14();                                                      // 14

    inline void SetPrototype(GASObject* a_prototype);

    std::uint64_t unk08;      // 08
    GASObject*    __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// A script object; the interface is the second base, at 0x20.
class GASObject : public GASRefCountBase, public GASObjectInterface
{
public:
    ~GASObject() override;

    std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

struct GWeakPtrProxy;

// The script object of a movie clip.
class GASMovieClipObject : public GASObject
{
public:
    ~GASMovieClipObject() override;

    // Gives the object its prototype and watches the new prototype's members.
    void Set__proto__(GASStringContext* a_context, GASObject* a_prototype) override;  // compared: 0xd672c0

    GWeakPtrProxy* character;  // 68
    bool           unk70;      // 70
    bool           unk71;      // 71
    bool           unk72;      // 72
};
static_assert(offsetof(GASMovieClipObject, character) == 0x68, "GASMovieClipObject::character offset");
static_assert(offsetof(GASMovieClipObject, unk70) == 0x70, "GASMovieClipObject::unk70 offset");
static_assert(offsetof(GASMovieClipObject, unk72) == 0x72, "GASMovieClipObject::unk72 offset");
static_assert(sizeof(GASMovieClipObject) == 0x78, "GASMovieClipObject size");

// Counts the new prototype before giving the old one back.
inline void GASObjectInterface::SetPrototype(GASObject* a_prototype)
{
    if (a_prototype) {
        a_prototype->AddReference();
    }
    if (__proto__) {
        __proto__->DropReference();
    }
    __proto__ = a_prototype;
}

// Returns a bit mask for the watched built-in member names (callee at 0xd60db0).
std::uint16_t BuiltinMemberMask(GASStringContext* a_context, const GASString& a_name);
