// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Constructor stamped as a twin of 0xd111a0 (thirdparty/scaleform/GASObjectCtorFunction_d111a0); GetFontList is an original implementation written from the pinned image listing.
// GASTextFieldCtorFunction, GASTextFieldCtorFunction::GetFontList, GASEnvironment::GetMovieRoot, GFxState::Release, GASStringNode, GASStringNode::ReleaseNode, GASValue, GASValue::~GASValue, GASFnCall: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// GMemoryHeap, GMemoryHeap::Alloc, GFxState, GFxState::StateType, GFxState::StateType::kFontLib, GFxState::StateType::kFontProvider, GFxStateBag, GFxStateBag::GetStateBagImpl, GFxStateBag::SetState, GFxStateBag::GetStateAddRef, GFxMovieDef, GFxMovieDef::VisitResources, GFxMovieRoot, GFxMovieRoot::GetMovieDef, ResourceVisitor, ResourceVisitor::Visit, GASStringManager, GASGlobalContext, GASGlobalContext::stringManager, GASGlobalContext::heap, GASStringContext, GASStringContext::globalContext, GASEnvironment, GASRefCountBase, GASRefCountBase::refCount, FontString::DataDesc::data, GASGlobalContext::unk000, GASGlobalContext::unk500, GASRefCountBase::unk08, GASRefCountBase::unk18, a_size, a_movieDef, a_resource, a_id, a_exportName, a_stateType, a_state, a_visitor, a_visitMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASCFunctionObject, AddConstMembers, kConstMemberFlags, NameFunction: declared in GASCFunctionObject.h, labelled there
// Functiond94540, g_functions1a2efc0, FontString, FontString::DataDesc, FontString::kFlagBits, FontString::kSizeMask, FontString::GetData, FontString::GetText, FontString::GetSize, FontString::bits, FontSetEntry, FontSetEntry::IsEmpty, FontSetEntry::nextInChain, FontSetEntry::hashValue, FontSetEntry::name, FontSetEntry::secondName, FontSetTable, FontSetTable::entryCount, FontSetTable::sizeMask, FontSet, FontSet::Iterator, FontSet::Iterator::IsEnd, FontSet::Iterator::Next, FontSet::Iterator::GetEntry, FontSet::Iterator::set, FontSet::Iterator::index, FontSet::GetEntry, FontSet::Begin, FontSet::Clear_d8dff0, FontSet::table, FontVisitor, FontVisitor::fonts, GFxFontLib, GFxFontLib::LoadFontNames_e2f070, GFxFontProvider, GFxFontProvider::LoadFontNames, StatePtr, StatePtr::get, StatePtr::state, GFxStateBag::GetFontLib, GFxStateBag::GetFontProvider, GFxMovieRootImpl, GASStringNode::AddReference, GASStringNode::RemoveReference, GASStringNode::text, GASStringNode::next, GASStringNode::refCount, GASStringNode::hashAndFlags, GASStringNode::length, ASConstString, ASConstString::node, GASStringManager::CreateNode_d0a130, GASStringManager::CreateString, GASStringContext::CreateString, GASEnvironment::stringContext, GASValue::Type, GASValue::kString, GASValue::SetAsObject_d0d6d0, GASValue::type, GASValue::string, GASRefCountBase::kCountMask, GASRefCountBase::Release, GASRefCountBase::ReleaseInternal_cf6c80, GASArrayObject, GASArrayObject::PushBack_d6cd40, CollectedPtr, CollectedPtr::get, CollectedPtr::object, GASFnCall::result, GASFnCall::env: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, size, unk00, GFxState::unk08, GFxMovieRoot::unk08, unk10, GASValue::unk18, unk20, a_context, a_alignment, a_index, a_fonts, a_other, a_fontNames, a_node, a_text, a_length, a_string, a_object, a_env, a_value, a_call: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "GASCFunctionObject.h"

// The function that script code calls to make an object of the class; not reconstructed here (0xd94540).
void Functiond94540();

// The static functions of the script class.
extern const NameFunction g_functions1a2efc0[];

// The memory heap interface up to Alloc.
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

// A Scaleform tagged string pointer used inside the font-name hash set.
class FontString
{
public:
    struct DataDesc
    {
        std::size_t size;        // 00, top bit is a flag
        std::int32_t refCount;   // 08
        char data[4];            // 0C
    };

    static constexpr std::uintptr_t kFlagBits = 0x3;
    static constexpr std::size_t kSizeMask = 0x7FFFFFFFFFFFFFFF;

    // Returns the aligned descriptor pointer.
    DataDesc* GetData() const { return reinterpret_cast<DataDesc*>(bits & ~kFlagBits); }
    // Returns the null-terminated font name text.
    const char* GetText() const { return GetData()->data; }
    // Returns the byte length without flag bits.
    std::size_t GetSize() const { return GetData()->size & kSizeMask; }

    std::uintptr_t bits;  // 00
};

// One hash-table slot holding a pair of font strings; -2 marks an unused slot.
struct FontSetEntry
{
    // Returns true when this bucket holds no entry.
    bool IsEmpty() const { return nextInChain == -2; }

    std::int64_t nextInChain;  // 00
    std::uint64_t hashValue;   // 08
    FontString name;           // 10
    FontString secondName;     // 18
};
static_assert(sizeof(FontSetEntry) == 0x20, "FontSetEntry size");

// Header of the hash table buffer; entries immediately follow.
struct FontSetTable
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
};

// Set of collected font names backed by a Scaleform open-addressed hash table.
class FontSet
{
public:
    // Walks occupied slots of a FontSet.
    struct Iterator
    {
        // Returns true when the iterator has passed the end of the table or has no table.
        bool IsEnd() const
        {
            if (!set || !set->table || index > static_cast<std::int64_t>(set->table->sizeMask)) {
                return true;
            }
            return false;
        }

        // Advances to the next occupied slot.
        void Next()
        {
            if (index <= static_cast<std::int64_t>(set->table->sizeMask)) {
                ++index;
                while (static_cast<std::uint64_t>(index) <= set->table->sizeMask && set->GetEntry(index).IsEmpty()) {
                    ++index;
                }
            }
        }

        // Returns the current slot entry.
        const FontSetEntry& GetEntry() const { return set->GetEntry(index); }

        FontSet* set;        // 00
        std::int64_t index;  // 08
    };

    // Initializes an empty set.
    FontSet() : table(nullptr) {}
    // Releases all entries and frees the hash table buffer.
    ~FontSet() { Clear_d8dff0(); }

    // Returns the entry at slot a_index.
    FontSetEntry& GetEntry(std::uint64_t a_index) const { return reinterpret_cast<FontSetEntry*>(table + 1)[a_index]; }

    // Returns an iterator at the first occupied slot, or an ended iterator if empty.
    Iterator Begin()
    {
        Iterator it;
        if (!table) {
            it.set = nullptr;
            it.index = 0;
            return it;
        }
        std::uint64_t index = 0;
        do {
            if (!GetEntry(index).IsEmpty()) {
                break;
            }
            ++index;
        } while (index <= table->sizeMask);
        it.set = this;
        it.index = static_cast<std::int64_t>(index);
        return it;
    }

    void Clear_d8dff0();  // callee at 0xd8dff0

    FontSetTable* table;  // 00
};

class GFxMovieDef;

// Base visitor passed to GFxMovieDef::VisitResources.
class ResourceVisitor
{
public:
    // Nothing of its own to release.
    virtual ~ResourceVisitor() {}
    virtual void Visit(GFxMovieDef* a_movieDef, void* a_resource, std::uint32_t a_id, const char* a_exportName) = 0;
};

// Collects font resource names into a FontSet.
class FontVisitor : public ResourceVisitor
{
public:
    // Attaches the visitor to a_fonts.
    explicit FontVisitor(FontSet* a_fonts) : fonts(a_fonts) {}
    // Nothing of its own to release.
    virtual ~FontVisitor() {}
    virtual void Visit(GFxMovieDef* a_movieDef, void* a_resource, std::uint32_t a_id, const char* a_exportName);

    FontSet* fonts;  // 08
};
static_assert(sizeof(FontVisitor) == 0x10, "FontVisitor size");

// A thread-safe reference-counted movie state.
class GFxState
{
public:
    enum class StateType : std::uint32_t
    {
        kFontLib = 0x13,
        kFontProvider = 0x14,
    };

    virtual ~GFxState();

    void Release();  // callee at 0xcf3250

    std::uint64_t unk08[2];  // 08
};

// Font library state holding shared font definitions.
class GFxFontLib : public GFxState
{
public:
    void LoadFontNames_e2f070(FontSet* a_fontNames) const;  // callee at 0xe2f070
};

// Font provider state supplying system font names.
class GFxFontProvider : public GFxState
{
public:
    virtual void Slot01();
    virtual void LoadFontNames(FontSet* a_fontNames) const;  // 02
};

// Owning smart pointer to a GFxState returned by GetStateAddRef.
template <class T>
class StatePtr
{
public:
    // Adopts a reference already added by GetStateAddRef.
    explicit StatePtr(T* a_state) : state(a_state) {}
    // Transfers ownership from a temporary StatePtr.
    StatePtr(StatePtr&& a_other) : state(a_other.state) { a_other.state = nullptr; }
    StatePtr(const StatePtr&) = delete;
    StatePtr& operator=(const StatePtr&) = delete;
    // Releases the held state if non-null.
    ~StatePtr()
    {
        if (state) {
            state->Release();
        }
    }

    // Returns the raw state pointer.
    T* get() const { return state; }

private:
    T* state;  // 00
};

// Interface for querying movie states.
class GFxStateBag
{
public:
    virtual GFxStateBag* GetStateBagImpl() const;
    virtual ~GFxStateBag();
    virtual void SetState(GFxState::StateType a_stateType, GFxState* a_state);
    virtual GFxState* GetStateAddRef(GFxState::StateType a_stateType) const;  // 03

    // Returns the font library state wrapped in a StatePtr.
    StatePtr<GFxFontLib> GetFontLib() const { return StatePtr<GFxFontLib>(static_cast<GFxFontLib*>(GetStateAddRef(GFxState::StateType::kFontLib))); }
    // Returns the font provider state wrapped in a StatePtr.
    StatePtr<GFxFontProvider> GetFontProvider() const { return StatePtr<GFxFontProvider>(static_cast<GFxFontProvider*>(GetStateAddRef(GFxState::StateType::kFontProvider))); }
};

// Movie definition up to its VisitResources virtual slot.
class GFxMovieDef
{
public:
    virtual ~GFxMovieDef();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void VisitResources(ResourceVisitor* a_visitor, std::uint32_t a_visitMask);  // 1A
};

// Running movie root, inheriting a counted base at +0x00 and GFxStateBag at +0x10.
class GFxMovieRoot
{
public:
    virtual ~GFxMovieRoot();
    virtual GFxMovieDef* GetMovieDef() const;  // 01

    std::uint64_t unk08;  // 08
};

// Combined movie root layout exposing both GFxMovieRoot and GFxStateBag.
class GFxMovieRootImpl : public GFxMovieRoot, public GFxStateBag
{
};
static_assert(sizeof(GFxMovieRoot) == 0x10, "GFxMovieRoot base size");

// One interned ActionScript string node.
struct GASStringNode
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Increments the string node reference count.
    void AddReference() { ++refCount; }
    // Decrements the reference count and releases the node when it hits zero.
    void RemoveReference()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char* text;            // 00
    GASStringNode* next;         // 08
    std::uint32_t refCount;      // 10
    std::uint32_t hashAndFlags;  // 14
    std::uint32_t length;        // 18
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "GASStringNode::refCount offset");

// Holds one reference to an interned string node.
class ASConstString
{
public:
    // Takes a reference to a_node.
    explicit ASConstString(GASStringNode* a_node) : node(a_node) { node->AddReference(); }
    // Releases the held string node.
    ~ASConstString() { node->RemoveReference(); }

    GASStringNode* node;  // 00
};

// Interned string manager.
class GASStringManager
{
public:
    GASStringNode* CreateNode_d0a130(const char* a_text, std::size_t a_length);  // callee at 0xd0a130

    // Interns a string of length a_length bytes.
    ASConstString CreateString(const char* a_text, std::size_t a_length) { return ASConstString(CreateNode_d0a130(a_text, a_length)); }
};

// Global ActionScript context up to stringManager and heap.
class GASGlobalContext
{
public:
    std::uint8_t unk000[0x4F8];       // 000
    GASStringManager* stringManager;  // 4F8
    std::uint8_t unk500[0x20];        // 500
    GMemoryHeap* heap;                // 520
};
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");
static_assert(offsetof(GASGlobalContext, heap) == 0x520, "GASGlobalContext::heap offset");

// Per-movie ActionScript string context.
class GASStringContext
{
public:
    // Creates an interned string from a FontString.
    ASConstString CreateString(const FontString& a_string)
    {
        GASStringManager* const manager = globalContext->stringManager;
        return manager->CreateString(a_string.GetText(), a_string.GetSize());
    }

    GASGlobalContext* globalContext;  // 00
};

// ActionScript execution environment.
class GASEnvironment
{
public:
    GFxMovieRootImpl* GetMovieRoot() const;  // callee at 0xd27d70

    std::uint8_t unk000[0xF0];       // 000
    GASStringContext stringContext;  // 0F0
};
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");

class GASRefCountBase;

// An ActionScript value.
class GASValue
{
public:
    enum Type : std::uint8_t
    {
        kString = 5,
    };

    // Initializes a string value sharing a_string's node.
    explicit GASValue(const ASConstString& a_string) : type(kString), string(a_string.node) { string->AddReference(); }
    ~GASValue();  // callee at 0xd0be30

    void SetAsObject_d0d6d0(GASRefCountBase* a_object);  // callee at 0xd0d6d0

    Type type;              // 00
    GASStringNode* string;  // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// Garbage-collected reference-counted base for ActionScript objects.
class GASRefCountBase
{
public:
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;

    virtual void Slot00();
    virtual void Slot01();
    virtual ~GASRefCountBase();

    // Decrements the reference count and notifies the collector when active.
    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseInternal_cf6c80();
        }
    }
    void ReleaseInternal_cf6c80();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};

// ActionScript Array object allocated on the global context heap.
class GASArrayObject : public GASRefCountBase
{
public:
    explicit GASArrayObject(GASEnvironment* a_env);  // callee at 0xd6aaf0

    void PushBack_d6cd40(const GASValue& a_value);  // callee at 0xd6cd40

    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(GASArrayObject) == 0x98, "GASArrayObject size");

// Owning smart pointer to a garbage-collected ActionScript object.
template <class T>
class CollectedPtr
{
public:
    // Adopts an already-owned object pointer.
    explicit CollectedPtr(T* a_object) : object(a_object) {}
    CollectedPtr(const CollectedPtr&) = delete;
    CollectedPtr& operator=(const CollectedPtr&) = delete;
    // Releases the held object if non-null.
    ~CollectedPtr()
    {
        if (object) {
            object->Release();
        }
    }

    // Returns the raw object pointer.
    T* operator->() const { return object; }
    // Returns the raw object pointer.
    T* get() const { return object; }

private:
    T* object;  // 00
};

// ActionScript native call frame.
class GASFnCall
{
public:
    std::uint64_t unk00;        // 00
    GASValue* result;           // 08
    std::uint64_t unk10[4];     // 10
    GASEnvironment* env;        // 30
};
static_assert(offsetof(GASFnCall, result) == 0x08, "GASFnCall::result offset");
static_assert(offsetof(GASFnCall, env) == 0x30, "GASFnCall::env offset");

class GASTextFieldCtorFunction : public GASCFunctionObject
{
public:
    explicit GASTextFieldCtorFunction(GASStringContext* a_context);

    static void GetFontList(const GASFnCall& a_call);  // compared: 0xd88e50
};
