// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations labelled below).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObjectInterface, GASObjectInterface::~GASObjectInterface, GFxASCharacter, GMemoryHeap, GASObjectInterface::__proto__, GASObjectInterface::Set__proto__, GASObjectInterface::GASObjectInterface_01, GASObjectInterface::GASObjectInterface_05, GASObjectInterface::GASObjectInterface_06, GASObjectInterface::GASObjectInterface_07, GASObjectInterface::GASObjectInterface_08, GASObjectInterface::GASObjectInterface_09, GASObjectInterface::GASObjectInterface_0A, GASObjectInterface::GASObjectInterface_0B, GASObjectInterface::GASObjectInterface_0C, GASObjectInterface::GASObjectInterface_0E, GASObjectInterface::GASObjectInterface_0F, GASObjectInterface::GASObjectInterface_10, GASObjectInterface::GASObjectInterface_11, GASObjectInterface::GASObjectInterface_12, GRefCountBaseGC, GRefCountBaseGC::Unk_00, GRefCountBaseGC::Unk_01, GRefCountBaseGC::~GRefCountBaseGC, GASStringContext, GASStringContext::globalContext, GASStringContext::version, GASGlobalContext, GASGlobalContext::heap, GMemoryHeap::Alloc, GASEnvironment, GASEnvironment::version: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface::GetObjectType, GASObjectInterface::GetMemberRaw, GASObjectInterface::SetMemberRaw, GASObjectInterface::Watch, GASObjectInterface::Unwatch, GASObject::GetCharacter, GASObject::Slot03, GASObject::Slot04, GASObject::Slot05, GASObject::Slot06, GASObject::Slot08, FunctionObject::Invoke, FunctionObject::Slot09: GUESS(low)
// GASObject, GASObjectInterface::unk08, GRefCountBaseGC::unk08, GRefCountBaseGC::refCount, GRefCountBaseGC::unk18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface::unk18, GASObjectInterface::watchTable, GASObjectInterface::unk40, GRefCountBaseGC::AddRef, GRefCountBaseGC::Release, GRefCountBaseGC::ReleaseInternal, GASStringNode, GASStringNode::text, GASStringNode::lowercase, GASStringNode::refCount, GASStringNode::flagsAndHash, GASStringNode::length, GASStringNode::ResolveLowercase, ASConstString, GASValue, GASValue::type, GASValue::stringNode, GASValue::GASValue, GASValue::operator=, GASValue::GASValue(const GASValue&), GASValue::~GASValue, FunctionReference, FunctionReference::Init, FunctionReference::function, FunctionReference::scope, FunctionReference::flags, FunctionReference::operator=, FunctionReference::~FunctionReference, FunctionReference::Invoke, WatchIterator, WatchIterator::hash, WatchIterator::index, WatchIterator::IsEnd, WatchTable, WatchTable::table, WatchTable::Value, WatchTable::Entry, WatchTable::TableData, WatchTable::NodeRef, WatchTable::NoCaseKey, WatchTable::FindIndex, WatchTable::FindValue, WatchTable::Add, WatchTable::FindAlt, WatchTable::FindCaseSensitive, WatchTable::FindCaseInsensitive, WatchTable::Find, ScriptCall, ScriptCallBase, ScriptCallBase::~ScriptCallBase, ScriptCall::ScriptCall, ScriptCall::result, ScriptCall::thisObject, ScriptCall::function, ScriptCall::environment, ScriptCall::argCount, ScriptCall::firstArg, ScriptCall::~ScriptCall, GFxASCharacter::refCount, GFxASCharacter::interface, GFxASCharacter::Release, GASEnvironment::stack, PagedStack, PagedStack::current, PagedStack::pageStart, PagedStack::pageEnd, PagedStack::previousTop, PagedStack::pageArray, PagedStack::freePages, StackPageArray, StackPageArray::data, StackPageArray::size, StackPageArray::capacity, PagedStack::Push, PagedStack::Pop, PagedStack::PopItems, PagedStack::TopIndex, PagedStack::EnterPage, PagedStack::LeavePage, PagedStack::PushCopy: GUESS(low) STANDIN
// GASObject::Functiond135f0, GASObject::interface, InitializeWatchTable, WatchTable::ScopeCleanup, WatchTable::ScopeCleanup::~ScopeCleanup, WatchTable::defaultTable, GASValue::Type, GASValue::kUndefined, GASValue::kString, GASValue::propertyFlags, GASValue::unk02, GASValue::unk10, GASValue::unk18, GRefCountBaseGC::kCountMask, FunctionReference::kBorrowedScope, FunctionReference::kBorrowedFunction, GMemoryHeap::~GMemoryHeap, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, a_context, a_name, a_function, a_userData, a_env, a_value, a_result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class GASEnvironment;
class GASObject;
class GASObjectInterface;
class GASValue;
class FunctionReference;
class WatchTable;
class FunctionObject;
class ScriptCall;
class GFxASCharacter;

// The state that all script code of one movie shares; only the fields used here are declared.
class GASGlobalContext
{
public:
    std::uint8_t unk000[0x520];  // 000
    class GMemoryHeap* heap;     // 520
};

// The memory heap interface; the methods before Alloc only keep its vtable layout.
class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_alignment);  // 0A
};

// The script string context and the version of the movie file.
class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
    std::uint8_t      version;        // 08
};

// One interned script string.
struct GASStringNode
{
    const char*   text;            // 00
    GASStringNode* lowercase;      // 08
    std::uint32_t refCount;        // 10
    std::uint32_t flagsAndHash;    // 14
    std::uint32_t length;          // 18

    void ResolveLowercase();
};

// Holds one reference to an interned string.
class ASConstString
{
public:
    GASStringNode* node;  // 00
};

// A script value; the fields before the union are shared with the full declaration.
class GASValue
{
public:
    enum Type : std::uint8_t
    {
        kUndefined = 0,
        kString = 5,
    };

    // Creates an undefined value.
    GASValue() : type(kUndefined) {}
    // Creates a string value that holds a reference to the string.
    explicit GASValue(const ASConstString& a_string) : type(kString), stringNode(a_string.node) { ++stringNode->refCount; }
    GASValue(const GASValue& a_source);  // callee at 0xd0b700
    ~GASValue();                         // callee at 0xd0be30
    GASValue& operator=(const GASValue& a_source);  // callee at 0xd0be80

    std::uint8_t   type;          // 00
    std::uint8_t   propertyFlags; // 01
    std::uint8_t   unk02[6];      // 02
    GASStringNode* stringNode;    // 08
    std::uint64_t  unk10;         // 10
    std::uint64_t  unk18;         // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// The interface through which scripts reach an object.
class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();                                      // 00
    virtual void GASObjectInterface_01();                               // 01
    virtual std::uint32_t GetObjectType() const;                        // 02
    virtual bool SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value, const std::uint8_t& a_flags);  // 03
    virtual bool GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value);  // 04
    virtual void GASObjectInterface_05();                               // 05
    virtual void GASObjectInterface_06();                               // 06
    virtual void GASObjectInterface_07();                               // 07
    virtual void GASObjectInterface_08();                               // 08
    virtual void GASObjectInterface_09();                               // 09
    virtual void GASObjectInterface_0A();                               // 0A
    virtual void GASObjectInterface_0B();                               // 0B
    virtual void GASObjectInterface_0C();                               // 0C
    virtual void Set__proto__(GASStringContext* a_context, GASObject* a_prototype);  // 0D
    virtual void GASObjectInterface_0E();                               // 0E
    virtual void GASObjectInterface_0F();                               // 0F
    virtual void GASObjectInterface_10();                               // 10
    virtual void GASObjectInterface_11();                               // 11
    virtual bool GASObjectInterface_12(GASEnvironment* a_env, GASObject* a_object, bool a_withInterfaces);  // 12
    virtual bool Watch(GASStringContext* a_context, const ASConstString& a_name, const FunctionReference& a_function, const GASValue& a_userData);  // 13
    virtual bool Unwatch(GASStringContext* a_context, const ASConstString& a_name);  // 14

    std::uint64_t unk08;      // 08
    GASObject*    __proto__;  // 10
    std::uint8_t  unk18[0x20];  // 18
    WatchTable*   watchTable;   // 38
    std::uint8_t  unk40[8];     // 40
};
static_assert(offsetof(GASObjectInterface, watchTable) == 0x38, "GASObjectInterface::watchTable offset");
static_assert(sizeof(GASObjectInterface) == 0x48, "GASObjectInterface size");

// The counted base of a script object.
class GRefCountBaseGC
{
public:
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;

    virtual void Unk_00();       // 00
    virtual void Unk_01();       // 01
    virtual ~GRefCountBaseGC();  // 02

    // Takes one counted reference.
    void AddRef() { refCount = (refCount + 1) & 0x8FFFFFFF; }
    // Releases one counted reference and finalizes the object when the count remains in range.
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            ReleaseInternal();
        }
    }
    void ReleaseInternal();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// A script object.
class GASObject : public GRefCountBaseGC
{
public:
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual GFxASCharacter* GetCharacter();   // 07
    virtual void Slot08();                    // 08

    bool Functiond135f0(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value, GASValue* a_result);

    GASObjectInterface interface;  // 20
};
static_assert(offsetof(GASObject, interface) == 0x20, "GASObject::interface offset");
static_assert(offsetof(GASObject, interface) + offsetof(GASObjectInterface, watchTable) == 0x58, "GASObject::watchTable offset");
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// A function together with the object that holds its variables; its owning value releases the scope.
class FunctionReference
{
public:
    static constexpr std::uint8_t kBorrowedScope = 0x01;
    static constexpr std::uint8_t kBorrowedFunction = 0x02;

    // Creates a reference to a function, or an empty reference.
    FunctionReference(GASObject* a_function = nullptr) { Init(a_function); }
    // Points at a function and takes a known reference to it.
    void Init(GASObject* a_function, std::uint8_t a_flags = 0)
    {
        flags = a_flags;
        function = a_function;
        if (!(flags & kBorrowedFunction) && function) {
            function->AddRef();
        }
        scope = nullptr;
    }
    // Releases the function reference and clears its pointer.
    ~FunctionReference()
    {
        if (!(flags & kBorrowedFunction) && function) {
            function->Release();
        }
        function = nullptr;
    }

    void Invoke(const ScriptCall& a_call, const char* a_name = nullptr) const;

    FunctionReference& operator=(const FunctionReference& a_source);  // callee at 0xd16820

    GASObject*   function;  // 00
    GASObject*   scope;     // 08
    std::uint8_t flags;     // 10
};
static_assert(sizeof(FunctionReference) == 0x18, "FunctionReference size");

// A place found in a watch table, or nothing.
struct WatchIterator
{
    // Creates an iterator that has found nothing.
    WatchIterator() : hash(nullptr), index(0) {}
    // Points an iterator at one place in a table.
    WatchIterator(WatchTable* a_hash, std::int64_t a_index) : hash(a_hash), index(a_index) {}
    bool IsEnd() const;

    WatchTable*  hash;   // 00
    std::int64_t index;  // 08
};

// The watch table kept by a script object. Its table points at a header and entries.
class WatchTable
{
public:
    struct Value;

    // Releases the scope reference of a watched value after its members have been destroyed.
    struct ScopeCleanup
    {
        // Releases the scope reference and clears its pointer.
        ~ScopeCleanup()
        {
            Value* value = static_cast<Value*>(this);
            if (!(value->function.flags & FunctionReference::kBorrowedScope) && value->function.scope) {
                value->function.scope->Release();
            }
            value->function.scope = nullptr;
        }
    };

    struct Value : ScopeCleanup
    {
        FunctionReference function;  // 00
        GASValue          userData;  // 18
    };
    static_assert(sizeof(Value) == 0x38, "WatchTable::Value size");

    struct Entry
    {
        std::int64_t   nextInChain;  // 00
        GASStringNode* key;          // 08
        Value          value;        // 10
    };
    static_assert(sizeof(Entry) == 0x48, "WatchTable::Entry size");

    struct TableData
    {
        std::uint64_t entryCount;    // 00
        std::int64_t  sizeMask;      // 08
        Entry         entries[1];    // 10
    };

    struct NoCaseKey
    {
        const ASConstString* name;  // 00
    };

    struct NodeRef
    {
        // Names a key and its value.
        NodeRef(const ASConstString& a_key, const Value& a_value) : first(&a_key), second(&a_value) {}

        const ASConstString* first;   // 00
        const Value*         second;  // 08
    };

    std::int64_t FindIndex(const ASConstString& a_name) const;  // callee at 0xd10d30
    std::int64_t FindIndex(const NoCaseKey& a_key) const;       // callee at 0xd10b50
    // Finds a matching value; a null table searches defaultTable.
    static Value* FindValue(WatchTable* a_table, const ASConstString& a_name, bool a_direct);  // callee at 0xd127d0
    // Adds a node; the first pointer is the allocation address used when the table grows.
    void         Add(void* a_memAddr, const NodeRef& a_nodeRef, std::uint64_t a_hash);  // callee at 0xd10790

    // Finds the place of a key.
    template <class K>
    WatchIterator FindAlt(const K& a_key)
    {
        const std::int64_t index = FindIndex(a_key);
        if (index >= 0) {
            return WatchIterator(this, index);
        }
        return WatchIterator();
    }

    // Finds the place of a name, telling names apart by case.
    WatchIterator FindCaseSensitive(const ASConstString& a_name) { return FindAlt(a_name); }

    // Finds the place of a name without regard to case, resolving its lower-case twin first when needed.
    WatchIterator FindCaseInsensitive(const ASConstString& a_name)
    {
        const NoCaseKey key{&a_name};
        if (!a_name.node->lowercase) {
            a_name.node->ResolveLowercase();
        }
        return FindAlt(key);
    }

    // Finds the place of a name using the requested case rule.
    WatchIterator Find(const ASConstString& a_name, bool a_caseSensitive)
    {
        return a_caseSensitive ? FindCaseSensitive(a_name) : FindCaseInsensitive(a_name);
    }

    TableData* table;  // 00

    // The table used by a lookup when no table is given.
    static WatchTable defaultTable;
};
static_assert(sizeof(WatchTable) == 8, "WatchTable size");

// Clears a newly allocated watch table and returns it, or null when allocation failed.
inline WatchTable* InitializeWatchTable(WatchTable* a_table)
{
    if (a_table) {
        a_table->table = nullptr;
    } else {
        return nullptr;
    }
    return a_table;
}

// Whether nothing was found, or the table no longer has such a place.
inline bool WatchIterator::IsEnd() const
{
    return !hash || !hash->table || index > static_cast<std::int64_t>(hash->table->sizeMask);
}

// A callable script object.
class FunctionObject : public GASObject
{
public:
    virtual void Slot09();                                      // 09
    virtual void Invoke(const ScriptCall& a_call, GASObject* a_scope, const char* a_name);  // 0A
};

// The stack that holds script values in pages of 32.
struct StackPageArray
{
    void**        data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};

template <class T>
class PagedStack
{
public:
    static constexpr std::size_t kPageItems = 32;

    struct Page
    {
        T     items[kPageItems];
        Page* nextFree;
    };

    void EnterPage();  // callee at 0xcf6b80
    void LeavePage();  // callee at 0xcf69d0

    // Makes room for the next value and returns its place.
    T* Push()
    {
        ++current;
        if (current >= pageEnd) {
            EnterPage();
        }
        return current;
    }

    // Destroys the top value and moves back one place.
    void Pop()
    {
        current->~T();
        --current;
        if (current < pageStart) {
            LeavePage();
        }
    }

    // Destroys the top values.
    void PopItems(std::uint32_t a_count)
    {
        for (; a_count != 0; --a_count) {
            Pop();
        }
    }

    // Copies a value onto the top of the stack.
    void PushCopy(const T& a_item) { new (Push()) T(a_item); }

    // The index of the top of the stack among all pages.
    std::uint32_t TopIndex() const
    {
        return (static_cast<std::uint32_t>(pageArray.size) - 1) * static_cast<std::uint32_t>(kPageItems) +
               static_cast<std::uint32_t>(current - pageStart);
    }

    T*           current;      // 00
    T*           pageStart;    // 08
    T*           pageEnd;      // 10
    T*           previousTop;  // 18
    StackPageArray pageArray;  // 20
    Page*        freePages;    // 38
};
static_assert(sizeof(PagedStack<GASValue>) == 0x40, "PagedStack size");

// The state of the script code that runs.
class GASEnvironment
{
public:
    std::uint8_t              unk000[0x10];  // 000
    PagedStack<GASValue>      stack;         // 010
    std::uint8_t              unk050[0xA8];  // 050
    std::uint8_t              version;       // 0F8
};
static_assert(offsetof(GASEnvironment, stack) == 0x10, "GASEnvironment::stack offset");
static_assert(offsetof(GASEnvironment, version) == 0xF8, "GASEnvironment::version offset");

// The virtual base of a script call frame.
class ScriptCallBase
{
public:
    virtual ~ScriptCallBase();
};

// An object holding a call frame; its fields follow the full declaration.
class ScriptCall : public ScriptCallBase
{
public:
    // Sets up a script call frame for a result, a receiver and a number of arguments.
    ScriptCall(GASValue* a_result, GASObjectInterface* a_thisObject, GASEnvironment* a_env, std::uint32_t a_argCount, std::uint32_t a_firstArg)
        : result(a_result), thisObject(a_thisObject), environment(a_env), argCount(a_argCount), firstArg(a_firstArg)
    {
    }
    ~ScriptCall() override;  // callee at 0xcf3380

    GASValue*           result;       // 08
    GASObjectInterface* thisObject;   // 10
    FunctionReference   function;     // 18
    GASEnvironment*     environment;  // 30
    std::uint32_t       argCount;     // 38
    std::uint32_t       firstArg;     // 3C
};
static_assert(sizeof(ScriptCall) == 0x40, "ScriptCall size");

// Calls the function with the call frame, its scope and an optional method name.
inline void FunctionReference::Invoke(const ScriptCall& a_call, const char* a_name) const
{
    static_cast<FunctionObject*>(function)->Invoke(a_call, scope, a_name);
}

// A character as seen through the script interface.
class GFxASCharacter
{
public:
    void Release();  // callee at 0xcf3270

    std::uint8_t        unk00[8];       // 00
    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile; this count uses the same storage.
    volatile std::uint32_t refCount;    // 08
    std::uint8_t        unk0C[0x8C];    // 0C
    GASObjectInterface  interface;      // 98
};
static_assert(offsetof(GFxASCharacter, refCount) == 0x08, "GFxASCharacter::refCount offset");
static_assert(offsetof(GFxASCharacter, interface) == 0x98, "GFxASCharacter::interface offset");

