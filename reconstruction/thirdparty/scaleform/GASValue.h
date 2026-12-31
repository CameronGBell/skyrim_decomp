// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the values, objects and contexts of the script engine for the Scaleform units in this folder
// GRefCountBaseGC, refCount, GASGlobalContext, stringManager, heap, globalObject, GASStringContext, globalContext, version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface, GASObjectInterface_01, GASObjectInterface_04, GASObjectInterface_05: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface_06, GASObjectInterface_07, GASObjectInterface_08, GASObjectInterface_09, GASObjectInterface_0A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface_0C, Set__proto__, GASObjectInterface_0E, GASObjectInterface_0F, GASObjectInterface_10, GASObjectInterface_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface_12, GASObjectInterface_13, GASObjectInterface_14, __proto__, GASObject, GASEnvironment, IsVerboseActionErrors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sprite: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueType, kUndefined, kString, kObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names only, the numbers are those of the pinned image listing
// GASValue, DropRefs, ToBool: CRASHLOGGER_PDB(59818@2026.10.24)
// kCountMask, kAddRefMask, ReleaseInternal, AddRef, Release, kInteger, kUnset, kFirstCounted, SetInteger, ToNumber, type: GUESS(low)
// intValue, numberValue, stringNode, objectValue, localFrame, functionFlags, kBuiltinCount, GetBuiltin, builtins, kLastCaseless: GUESS(low)
// extensions, unk559: GUESS(low); after the built-in name whose member changes it
// IsSame, GASPropFlags, bits, SetMember, FindMember, stringContext: GUESS(low)
// GASObjectInterface::GetScriptObjectType, kMovieClip, a_type, a_string: GUESS(low)
// GASObjectMember, GASObjectMemberEntry, GASObjectMemberTableData, GASObjectMemberTable, GASObjectMember::GASObjectMember, GASObjectMember::operator=, GASObjectMember::GetMemberValue, GASObjectFunctionReference, GASObjectFunctionReference::GASObjectFunctionReference, GASObjectFunctionReference::operator=, GASObjectFunctionReference::~GASObjectFunctionReference, kWeakFrame, kWeakFunction, Init, SetLocalFrame, function, localFrame, flags, GASMemberKey, name, FindMemberIndexSensitive, FindMemberIndexInsensitive, AssignFunctionValue, operator=, propertyFlags, resolver, members: GUESS(low)
#pragma once

#include "GASStringNode_d0aa20.h"

class GASEnvironment;
class GASObject;
class GFxASCharacter;
class GFxMovieRoot;
class GFxSprite;

// A script object that the collector watches; the counter shares its word with the collector's marks.
class GRefCountBaseGC : public GNewOverrideBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;
    static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFF;

    virtual void Unk_00(void);   // 00
    virtual void Unk_01(void);   // 01
    virtual ~GRefCountBaseGC();  // 02

    void ReleaseInternal();  // callee at 0xcf6c80

    void AddRef() { refCount = (refCount + 1) & kAddRefMask; }
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// A script value: a type tag and the value itself. A function comes with the variables around it.
class GASValue
{
public:
    enum ValueType : std::uint8_t
    {
        kUndefined = 0,
        kInteger = 4,
        kString = 5,
        kObject = 6,
        kUnset = 0xA
    };

    // The types from here on hold something that is counted.
    static constexpr std::uint8_t kFirstCounted = kString;

    GASValue() : type(kUndefined) {}
    // Makes a value with only its type tag set; the value bytes are written by the caller.
    explicit GASValue(ValueType a_type) : type(static_cast<std::uint8_t>(a_type)) {}
    explicit GASValue(GFxASCharacter* a_character);  // callee at 0xd0bc90
    explicit GASValue(const GASString& a_string) : type(kString), stringNode(a_string.node) { stringNode->AddRef(); }
    ~GASValue();                                     // callee at 0xd0be30

    void SetInteger(std::int32_t a_value)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kInteger;
        intValue = a_value;
    }

    void   DropRefs();                             // callee at 0xd0cd70
    double ToNumber(GASEnvironment* a_env) const;  // callee at 0xd0e090
    bool   ToBool(GASEnvironment* a_env) const;    // callee at 0xd0dde0
    GASValue& operator=(const GASValue& a_source); // callee at 0xd0be80

    std::uint8_t type;          // 00
    // Only a member value carries property flags; GASObjectMember sets and copies this byte.
    std::uint8_t propertyFlags; // 01
    union
    {
        std::int32_t     intValue;     // 08
        double           numberValue;  // 08
        GASStringNode*   stringNode;   // 08
        GRefCountBaseGC* objectValue;  // 08
    };
    GRefCountBaseGC* localFrame;     // 10
    std::uint8_t     functionFlags;  // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// A function together with the frame it was made in; a flag for each says that it is not counted.
struct GASObjectFunctionReference
{
    static constexpr std::uint8_t kWeakFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    GASObjectFunctionReference(GASObject* a_function = nullptr);
    GASObjectFunctionReference(const GASObjectFunctionReference& a_other);
    ~GASObjectFunctionReference();
    void Init(GASObject* a_function, std::uint8_t a_flags = 0);
    void operator=(const GASObjectFunctionReference& a_other);  // callee at 0xd16820
    void SetLocalFrame(GASObject* a_frame, bool a_weak);         // callee at 0xd17890

    GASObject*   function;    // 00
    GASObject*   localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(sizeof(GASObjectFunctionReference) == 0x18, "GASObjectFunctionReference size");

// The value and flags of one member.
struct GASObjectMember
{
    // A member starts with no property flags.
    GASObjectMember() { value.propertyFlags = 0; }
    // Copies the value together with its property flags.
    GASObjectMember& operator=(const GASObjectMember& a_source)
    {
        value = a_source.value;
        value.propertyFlags = a_source.value.propertyFlags;
        return *this;
    }
    // Returns the value held by the member.
    const GASValue& GetMemberValue() const { return value; }

    GASValue value;  // 00
};
static_assert(sizeof(GASObjectMember) == 0x20, "GASObjectMember size");

// One member in the table of an object.
struct GASObjectMemberEntry
{
    std::uint64_t    unk00;   // 00
    GASObjectMember  member;  // 08
    std::uint64_t    unk28;   // 28
};
static_assert(offsetof(GASObjectMemberEntry, member) == 0x08, "GASObjectMemberEntry::member offset");
static_assert(sizeof(GASObjectMemberEntry) == 0x30, "GASObjectMemberEntry size");

// The allocation of the member table.
struct GASObjectMemberTableData
{
    std::size_t           entryCount;  // 00
    std::size_t           sizeMask;    // 08
    std::uint64_t         unk10;       // 10
    GASObjectMemberEntry  entries[1];  // 18
};
static_assert(offsetof(GASObjectMemberTableData, entries) == 0x18, "GASObjectMemberTableData::entries offset");

// The key of a lookup that ignores case.
struct GASMemberKey
{
    const GASString* name;  // 00
};

// The member table at the start of an object's data.
struct GASObjectMemberTable
{
    GASObjectMemberTableData* table;  // 00
};
static_assert(sizeof(GASObjectMemberTable) == 0x08, "GASObjectMemberTable size");

std::int64_t FindMemberIndexSensitive(const GASObjectMemberTable* a_table, const GASString& a_name);  // callee at 0xd10dc0
std::int64_t FindMemberIndexInsensitive(const GASObjectMemberTable* a_table, const GASMemberKey* a_key);  // callee at 0xd10c40

// Everything that the scripts of one movie share.
class GASGlobalContext : public GRefCountNTSImpl
{
public:
    // The strings that the engine itself uses, by their place in the table.
    static constexpr std::size_t kBuiltinCount = 157;

    const GASString& GetBuiltin(std::size_t a_index) const { return builtins[a_index]; }

    GASString         builtins[kBuiltinCount];  // 010
    GASStringManager* stringManager;            // 4F8
    std::uint64_t     unk500;                   // 500
    std::uint64_t     unk508;                   // 508
    std::uint64_t     unk510;                   // 510
    GFxMovieRoot*     unk518;                   // 518
    GMemoryHeap*      heap;                     // 520
    std::uint64_t     unk528;                   // 528
    std::uint64_t     unk530;                   // 530
    std::uint64_t     unk538;                   // 538
    std::uint64_t     unk540;                   // 540
    std::uint64_t     unk548;                   // 548
    GASObject*        globalObject;             // 550
    std::uint8_t      extensions;               // 558; 1 when the extensions of the script language are on, 2 when they are off
    std::uint8_t      unk559[7];                // 559
    std::uint64_t     unk560;                   // 560
};
static_assert(sizeof(GASGlobalContext) == 0x568, "GASGlobalContext size");

// The movie's shared data together with the version of the file that runs. Only the first two fields are declared.
class GASStringContext
{
public:
    // The last file version whose scripts ignore the case of names.
    static constexpr std::uint8_t kLastCaseless = 6;

    // Whether two names are the same for this version. Without regard to case, only the right one still has to be changed
    // to lower case; the left one must have been before.
    bool IsSame(const GASString& a_left, const GASString& a_right) const
    {
        if (version > kLastCaseless) {
            return a_left.node == a_right.node;
        }
        if (!a_right.node->lowercase) {
            a_right.node->ResolveLowercase();
        }
        return a_left.node->lowercase == a_right.node->lowercase;
    }

    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

// How a member may be used, one bit for each limit.
struct GASPropFlags
{
    std::uint8_t bits;  // 00
};

// The part of an object that scripts reach.
class GASObjectInterface
{
public:
    // What GetScriptObjectType returns for a movie clip.
    static constexpr std::int32_t kMovieClip = 2;

    virtual ~GASObjectInterface();                                                                                                 // 00
    virtual void GASObjectInterface_01(void);                                                                                      // 01
    virtual std::int32_t GetScriptObjectType();                                                                                    // 02
    virtual bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags);  // 03
    virtual void GASObjectInterface_04(void);                                                                                      // 04
    virtual void GASObjectInterface_05(void);                                                                                      // 05
    virtual bool GASObjectInterface_06(GASStringContext* a_context, const GASString& a_name);                                      // 06
    virtual void GASObjectInterface_07(void);                                                                                      // 07
    virtual void GASObjectInterface_08(void);                                                                                      // 08
    virtual void GASObjectInterface_09(void);                                                                                      // 09
    virtual bool GASObjectInterface_0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value,
                                       const GASPropFlags& a_flags);                                                               // 0A
    virtual bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value);                              // 0B
    virtual void GASObjectInterface_0C(void);                                                                                      // 0C
    virtual void Set__proto__(GASStringContext* a_stringContext, GASObject* a_object);                                             // 0D
    virtual void GASObjectInterface_0E(void);                                                                                      // 0E
    virtual void GASObjectInterface_0F(void);                                                                                      // 0F
    virtual void GASObjectInterface_10(void);                                                                                      // 10
    virtual void GASObjectInterface_11(void);                                                                                      // 11
    virtual void GASObjectInterface_12(void);                                                                                      // 12
    virtual void GASObjectInterface_13(void);                                                                                      // 13
    virtual void GASObjectInterface_14(void);                                                                                      // 14

    std::uint64_t   unk08;      // 08
    GPtr<GASObject> __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// A script object: its members live in a table behind the interface part.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    explicit GASObject(GASEnvironment* a_env);  // callee at 0xd10f50

    bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_value, const GASPropFlags& a_flags) override;  // 03, callee at 0xd13d30
    bool GASObjectInterface_0A(GASStringContext* a_context, const GASString& a_name, const GASValue& a_value,
                               const GASPropFlags& a_flags) override;                                                              // 0A, callee at 0xd14300
    bool FindMember(GASStringContext* a_context, const GASString& a_name, GASValue* a_value) override;                              // 0B, callee at 0xd12990
    void Set__proto__(GASStringContext* a_stringContext, GASObject* a_object) override;                                             // 0D, callee at 0xcf8630

    virtual void Unk_03(void);  // 03
    virtual void Unk_04(void);  // 04
    virtual void Unk_05(void);  // 05
    virtual void Unk_06(void);  // 06
    virtual void Unk_07(void);  // 07
    virtual void Unk_08(void);  // 08

    GASObjectMemberTable          members;     // 38
    GASObjectFunctionReference    resolver;    // 40
    std::uint64_t                 unk58;       // 58
    std::uint64_t                 unk60;       // 60
};
static_assert(offsetof(GASObject, members) == 0x38, "GASObject::members offset");
static_assert(offsetof(GASObject, resolver) == 0x40, "GASObject::resolver offset");
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// Makes a reference to a_function and counts it.
inline GASObjectFunctionReference::GASObjectFunctionReference(GASObject* a_function)
{
    Init(a_function);
}

// Shares the function and the frame of another reference.
inline GASObjectFunctionReference::GASObjectFunctionReference(const GASObjectFunctionReference& a_other)
{
    flags = 0;
    function = a_other.function;
    if (function != nullptr) {
        function->AddRef();
    }
    localFrame = nullptr;
    if (a_other.localFrame != nullptr) {
        SetLocalFrame(a_other.localFrame, a_other.flags & kWeakFrame);
    }
}

// Gives back the function and its frame.
inline GASObjectFunctionReference::~GASObjectFunctionReference()
{
    if ((flags & kWeakFunction) == 0 && function != nullptr) {
        function->Release();
    }
    function = nullptr;
    if ((flags & kWeakFrame) == 0 && localFrame != nullptr) {
        localFrame->Release();
    }
    localFrame = nullptr;
}

// Stores a function and the flags of its ownership; an owned function is counted.
inline void GASObjectFunctionReference::Init(GASObject* a_function, std::uint8_t a_flags)
{
    flags = a_flags;
    function = a_function;
    if (!(a_flags & kWeakFunction) && function != nullptr) {
        function->AddRef();
    }
    localFrame = nullptr;
}

// Assigns a function reference to a script value.
void AssignFunctionValue(GASValue* a_value, const GASObjectFunctionReference* a_function);  // callee at 0xd0d660

// Where a script runs: its clip and the data that the movie shares.
class GASEnvironment
{
public:
    virtual ~GASEnvironment();                   // 00
    virtual bool IsVerboseActionErrors() const;  // 01

    void*            unk008[28];     // 008
    GFxSprite*       sprite;         // 0E8
    GASStringContext stringContext;  // 0F0
    std::uint64_t    unk100[20];     // 100
};
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");
