// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringNode_d0be80, CharHandle_d0be80, GCObject_d0be80, FuncRefBase_d0be80, FuncRef_d0be80, ObjectInterface_d0be80, Object_d0be80, Value_d0be80, Functiond0be80: GUESS(low) STANDIN
// kCountMask, kAddRefMask, kWeakFrame, kWeakFunction, kFirstCounted, kFunctionObjectType, kBoolean, kNumber, kInteger, kString, kObject, kCharacter, kFunction, kProperty, kFunctionName, kResolveHandler, AddRef, Release, ReleaseInternal, SetLocalFrame, Init, DropRefs, GetScriptObjectType, ToFunction, Slot01, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, unk00, unk08, unk18, refCount, function, localFrame, flags, type, boolValue, numberValue, intValue, stringNode, objectValue, characterHandle, propertyValue, functionRef, a_other, a_frame, a_weak, a_self, a_source: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d0be80
{
    void AddRef() { ++refCount; }

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(StringNode_d0be80, refCount) == 0x10, "StringNode_d0be80::refCount offset");

struct CharHandle_d0be80
{
    void AddRef() { ++refCount; }

    std::uint32_t refCount;  // 00
};

class GCObject_d0be80
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFFu;
    static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFFu;

    virtual ~GCObject_d0be80();  // 00

    void ReleaseInternal();  // callee at 0xcf6c80, declared only

    void AddRef() { refCount = (refCount + 1u) & kAddRefMask; }

    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GCObject_d0be80) == 0x20, "GCObject_d0be80 size");

struct FuncRefBase_d0be80
{
    static constexpr std::uint8_t kWeakFrame = 1u;
    static constexpr std::uint8_t kWeakFunction = 2u;

    void Init(const FuncRefBase_d0be80& a_other)
    {
        flags = 0u;
        function = a_other.function;
        if (function != nullptr) {
            function->AddRef();
        }
        localFrame = nullptr;
        if (a_other.localFrame != nullptr) {
            SetLocalFrame(a_other.localFrame, (a_other.flags & kWeakFrame) != 0u);
        }
    }

    void SetLocalFrame(GCObject_d0be80* a_frame, bool a_weak);  // callee at 0xd17890, declared only

    GCObject_d0be80* function;    // 00
    GCObject_d0be80* localFrame;  // 08
    std::uint8_t     flags;       // 10
};
static_assert(sizeof(FuncRefBase_d0be80) == 0x18, "FuncRefBase_d0be80 size");

struct FuncRef_d0be80 : FuncRefBase_d0be80
{
    ~FuncRef_d0be80()
    {
        if ((flags & kWeakFunction) == 0u && function != nullptr) {
            function->Release();
        }
        function = nullptr;
        if ((flags & kWeakFrame) == 0u && localFrame != nullptr) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }
};
static_assert(sizeof(FuncRef_d0be80) == 0x18, "FuncRef_d0be80 size");

class ObjectInterface_d0be80
{
public:
    static constexpr std::int32_t kFunctionObjectType = 0x17;

    virtual ~ObjectInterface_d0be80();              // 00
    virtual void           Slot01();                // 01
    virtual std::int32_t   GetScriptObjectType();   // 02
    virtual void           Slot03();                // 03
    virtual void           Slot04();                // 04
    virtual void           Slot05();                // 05
    virtual void           Slot06();                // 06
    virtual void           Slot07();                // 07
    virtual void           Slot08();                // 08
    virtual void           Slot09();                // 09
    virtual void           Slot10();                // 0A
    virtual void           Slot11();                // 0B
    virtual FuncRef_d0be80 ToFunction();            // 0C
};

class Object_d0be80 : public GCObject_d0be80, public ObjectInterface_d0be80
{
};
static_assert(sizeof(Object_d0be80) == 0x28, "Object_d0be80 size");

class Value_d0be80
{
public:
    enum ValueType : std::uint8_t
    {
        kBoolean = 2,
        kNumber = 3,
        kInteger = 4,
        kString = 5,
        kObject = 6,
        kCharacter = 7,
        kFunction = 8,
        kProperty = 9,
        kFunctionName = 11,
        kResolveHandler = 12
    };

    static constexpr std::uint8_t kFirstCounted = kString;

    void DropRefs();  // callee at 0xd0cd70, declared only

    std::uint8_t type;  // 00
    union
    {
        bool               boolValue;        // 08
        double             numberValue;      // 08
        std::int32_t       intValue;         // 08
        StringNode_d0be80* stringNode;       // 08
        Object_d0be80*     objectValue;      // 08
        CharHandle_d0be80* characterHandle;  // 08
        GCObject_d0be80*   propertyValue;    // 08
        FuncRefBase_d0be80 functionRef;      // 08
    };
};
static_assert(offsetof(Value_d0be80, functionRef) == 0x08, "Value_d0be80::functionRef offset");
static_assert(sizeof(Value_d0be80) == 0x20, "Value_d0be80 size");

void Functiond0be80(Value_d0be80* a_self, const Value_d0be80& a_source);  // compared: 0xd0be80
