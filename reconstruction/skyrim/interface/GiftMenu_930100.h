// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included shared headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports GFxValue::GFxValue as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h:298 (MIT), powerof3/CommonLibSSE@654e55f include/RE/G/GFxValue.h:298 (GPL-3.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a00000_e_f4.cpp:93 (CC0-1.0), GArray::GArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArray.h:23 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/G/GArray.h:23 (GPL-3.0), and GPtr::get as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:158 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/G/GPtr.h:158 (GPL-3.0); all trivial one-line bodies; those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a00000_e_f4.cpp:93 resembles GFxValue::GFxValue (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// GiftMenu: EXE_RTTI
// GiftMenu::root, GiftMenu::itemList, GiftMenu::itemCard, GiftMenu::totalValueTransferred, GiftMenu::pcControlsReady, GFxValue::ObjectInterface::ObjectAddRef, GFxValue::ObjectInterface::ObjectRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// IMenu, IMenu::uiMovie, IMenu::depthPriority, IMenu::menuFlags, IMenu::inputContext, IMenu::fxDelegate, FxDelegateHandler, GPtr, GPtr::get, GPtr::_ptr, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxValue, GFxValue::ObjectInterface, GFxValue::_objectInterface, GFxValue::_type, GFxValue::_value, GFxValue::ValueType, ValueType::kNull: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArray, GArray::PushBack, GArray::Resize, FxResponseArgsBase, FxResponseArgsBase::GetValues, FxResponseArgsList, FxDelegate, FxDelegate::Invoke: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetDisplayFullName: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetReferenceName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); declared as in the merged header skyrim_shared/refs/TESObjectREFR.h
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleLookup, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h and the header it includes, labelled there
// GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h, labelled there
// HandleManager18ff80: GUESS(low); as the merged header skyrim_shared/refs/HandleManager18ff80_18ff80.h names the manager at 0x18ff80
// g_gifterHandle3256688: GUESS(low); as the merged unit skyrim/interface/GiftMenu_9308d0.h names it
// g_player3230778, g_playerHandle3230774: GUESS(low); the names other merged units give these globals
// DestroyItems_905220: as the merged unit bsscaleform/FreeFunction_905220.h names it
// g_methodName196f5b8: GUESS(low); as the merged unit skyrim/interface/InventoryMenu_945050.h names it
// GiftMenu::Function930100, Function9404e0, a_name, a_otherOwner, BSTArray::unk0C, BSTArray::unk14, GFxValue::IsManaged, GFxValue::kManagedShift, GArray::storage, GiftMenu::unk79, GiftMenu::unk7A, GiftMenu::unk7C, GFxValue::unk0C, GiftMenu930100Array, GiftMenu930100Array::data, GiftMenu930100Array::size, GiftMenu930100Array::capacity: GUESS(low)
// FxDelegateHandler::unk08, IMenu::unk19, IMenu::unk1A, IMenu::unk24, ActorHandle, ActorPointer930100, a_heapAddr, a_newCapacity, a_item, a_items, a_count, a_object, a_other: GUESS(low)
// a_args, a_newSize, a_params, a_movieView, a_methodName, a_value, GiftMenu::unk58, BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GiftMenu::unk74: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bsscaleform/GMemoryHeap.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../../skyrim_shared/forms/TESForm.h"

// A script value; a managed one holds a reference that its object interface gives back.
class GFxValue
{
public:
    class ObjectInterface
    {
    public:
        void ObjectAddRef(GFxValue* a_value, void* a_object);   // external: 0xcf6830
        void ObjectRelease(GFxValue* a_value, void* a_object);  // external: 0xcf6890
    };

    enum class ValueType : std::uint32_t
    {
        kNull = 1
    };

    static constexpr std::uint32_t kManagedShift = 6;

    // Starts as the null value.
    GFxValue(std::nullptr_t) :
        _objectInterface(nullptr),
        _type(ValueType::kNull),
        _value(nullptr)
    {}

    // Copies the value; a managed one takes a reference of its own.
    GFxValue(const GFxValue& a_other) :
        _objectInterface(nullptr),
        _type(a_other._type),
        _value(a_other._value)
    {
        if (a_other.IsManaged()) {
            _objectInterface = a_other._objectInterface;
            _objectInterface->ObjectAddRef(this, _value);
        }
    }

    // Gives a managed object back.
    ~GFxValue()
    {
        if (IsManaged()) {
            _objectInterface->ObjectRelease(this, _value);
            _objectInterface = nullptr;
        }
    }

    // Whether the value refers to an object of the movie.
    bool IsManaged() const { return ((static_cast<std::uint32_t>(_type) >> kManagedShift) & 1) != 0; }

    // 00
    ObjectInterface* _objectInterface;
    // 08
    ValueType        _type;
    std::uint32_t    unk0C;
    // 10
    void*            _value;
};
static_assert(sizeof(GFxValue) == 0x18, "script value size");

// Destroys the script values of a block.
void DestroyItems_905220(GFxValue* a_items, std::uint64_t a_count);  // external: 0x905220

// The storage of a growing array of script values.
struct GiftMenu930100Array
{
    // Changes the capacity; the heap address is the array's own.
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);  // external: 0x905c70

    GFxValue*     data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// A growing array of script values.
class GArray
{
public:
    GArray() : storage{ nullptr, 0, 0 } {}

    // Destroys the elements and frees the block.
    ~GArray()
    {
        DestroyItems_905220(storage.data, storage.size);
        g_globalHeap->Free(storage.data);
    }

    // Sets the number of elements, growing the block by a quarter more than asked when it is too small.
    void Resize(std::uint64_t a_newSize)
    {
        const std::uint64_t oldSize = storage.size;
        if (a_newSize < oldSize) {
            DestroyItems_905220(storage.data + a_newSize, oldSize - a_newSize);
        } else if (a_newSize > storage.capacity) {
            storage.Reserve(&storage, a_newSize + (a_newSize >> 2));
        }
        storage.size = a_newSize;
    }

    // Appends a copy of the value.
    void PushBack(const GFxValue& a_item)
    {
        Resize(storage.size + 1);
        new (&storage.data[storage.size - 1]) GFxValue(a_item);
    }

    GiftMenu930100Array storage;  // 00
};
static_assert(sizeof(GArray) == 0x18, "array size");

// The arguments of one call into the movie.
class FxResponseArgsBase
{
public:
    // Nothing to release.
    virtual ~FxResponseArgsBase() {}                            // 00
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// Arguments in any number; the first value is kept for the movie's own use.
class FxResponseArgsList : public FxResponseArgsBase
{
public:
    // Starts with an empty response value.
    FxResponseArgsList() { args.PushBack(nullptr); }

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    GArray args;  // 08
};
static_assert(sizeof(FxResponseArgsList) == 0x20, "argument list size");

class GFxMovieView;

// Hands calls between the game and a movie; its own members are not used here.
class FxDelegate
{
public:
    static void Invoke(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_args);  // external: 0x117a9d0
};

// Shares the ownership of an object of the movie library.
template <class T>
class GPtr
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

// The base of what answers calls from a movie; its counting base stands here as the count.
class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(FxDelegateHandler) == 0x10, "delegate handler size");

// The base of every menu; the slots after the destructor are not used here.
class IMenu : public FxDelegateHandler
{
public:
    ~IMenu() override;  // 00

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19;          // 19
    std::uint16_t      unk1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    FxDelegate*        fxDelegate;     // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

static_assert(sizeof(TESForm) == 0x20, "form header size");

// Reduced to the form header and the counted handle base; nothing after them is used here.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    const char* GetReferenceName() const;  // external: 0x2f0b30
    const char* GetDisplayFullName();      // external: 0x2f08d0
};

class Actor : public TESObjectREFR
{
};

class PlayerCharacter : public Actor
{
};

using ActorHandle = BSPointerHandle<Actor>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the engine calls this lookup out of line, and its visible body tells the caller that the output's address is not kept
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer930100 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

extern ActorHandle       g_gifterHandle3256688;  // data at 0x3256688
extern const ActorHandle g_playerHandle3230774;  // data at 0x3230774
extern PlayerCharacter*  g_player3230778;        // data at 0x3230778
extern const char        g_methodName196f5b8[];  // rva: 0x196f5b8

// guess: adds the menu's categories to the list, for the named owner; the flag is set when the owner is not the player.
void Function9404e0(FxResponseArgsList* a_args, const char* a_name, bool a_otherOwner);  // callee at 0x9404e0

class ItemList;
class ItemCard;

// The engine's growing array of pointers; not used here.
template <class T>
class BSTArray
{
public:
    // 00
    T*            data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    std::uint32_t unk14;
};

class GiftMenu : public IMenu
{
public:
    void Function930100();  // compared: 0x930100

    // 30
    GFxValue      root;
    // 48
    ItemList*     itemList;
    ItemCard*     itemCard;
    // 58
    BSTArray<void*> unk58;
    // 70
    std::int32_t  totalValueTransferred;
    std::uint32_t unk74;
    bool          pcControlsReady;
    std::uint8_t  unk79;
    std::uint16_t unk7A;
    std::uint32_t unk7C;
};
static_assert(offsetof(GiftMenu, itemList) == 0x48, "GiftMenu::itemList offset");
static_assert(sizeof(GiftMenu) == 0x80, "GiftMenu size");
