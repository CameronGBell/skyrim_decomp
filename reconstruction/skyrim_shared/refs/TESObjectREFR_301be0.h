// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; the merged skyrim_shared/refs/BSPointerHandleLookup.h for the lookup steps; the FNV, Fallout 3 and public Fallout 4 siblings, named by the origin check only; the included header bscore/BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; the handle lookup follows the merged skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_e_f4.cpp:659 resembles TESForm::IsDeleted (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: LookupHandle301be0 follows the steps of the merged skyrim_shared/refs/BSPointerHandleLookup.h; nothing else is known to be adapted. The origin check reports BSHandleRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (CC0-1.0), BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 (CC0-1.0), TESForm::IsDeleted as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:49032 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_e_f4.cpp:659 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0), and NiPointer::reset as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// TESForm, TESObjectREFR, TESBoundObject, BSMultiBound, BSHandleRefObject: EXE_RTTI
// BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, remaining: GUESS(low)
// TESForm::formFlags, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::extraList, NiPointer, NiPointer::reset, BSSimpleList, BSSimpleList::Node, Node::item, Node::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle: GUESS(low); a reference handle named after the community alias of that name
// TESObjectREFR::GetMultiBound301be0, TESForm::kDeleted301be0, ObjectRefHandle::native, ObjectRefHandle::ObjectRefHandle, NiPointer::ptr, RefPointer17ebe0, RefPointer17ed00, LookupReference17ebe0, LookupReference17ed00, LookupHandle301be0, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::object, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, CreateRefHandle17e640, CreateMultiBound190fa0, g_invalidHandle219e55c, g_multiBoundBase31df240, g_multiBoundBase31df250: GUESS(low)
// ExtraDataList::HasMultiBoundRefs16ba20, ExtraDataList::GetMultiBound16ad60, ExtraDataList::SetMultiBound16ad90, ExtraDataList::GetMultiBoundRefs16bf70, ExtraDataList::AddMultiBoundRef16b520, MultiBoundRefs301be0, MultiBoundRefs301be0::unk00, MultiBoundRefs301be0::refs, TESForm::unk08, TESForm::unk14, TESObjectREFR::unk30, TESObjectREFR::unk48: GUESS(low)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock, BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../../bscore/BSReadWriteLock.h"

// The counted base of objects that handles name. The low ten bits of the count word are the
// references; the bits above them hold the handle table index.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count word is shared between threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count word is shared between threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // 08
    long refCount;
    // 0C
    std::uint32_t unk0C;
};

class BSMultiBound;
class TESBoundObject;
class TESObjectREFR;

// A 32-bit reference handle; it is copied through its own copy constructor.
struct ObjectRefHandle
{
    ObjectRefHandle(const ObjectRefHandle& other) : native(other.native) {}
    // Makes the handle of a reference; a reference whose count bits are zero gets the null handle.
    explicit ObjectRefHandle(TESObjectREFR* ref);

    std::uint32_t native;
};

extern const std::uint32_t g_invalidHandle219e55c;
void CreateRefHandle17e640(ObjectRefHandle& out, TESObjectREFR* ref);

template <class T>
struct BSSimpleList
{
    struct Node
    {
        // 00
        T item;
        // 08
        Node* next;
    };

    // 00
    Node head;
};

// The extra record that lists the references a multibound reference bounds.
struct MultiBoundRefs301be0
{
    // 00
    std::uint8_t unk00[0x10];
    // 10
    BSSimpleList<ObjectRefHandle> refs;
};

struct BSExtraData;

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    bool HasMultiBoundRefs16ba20() const;
    BSMultiBound* GetMultiBound16ad60() const;
    void SetMultiBound16ad90(BSMultiBound* bound);
    MultiBoundRefs301be0* GetMultiBoundRefs16bf70() const;
    void AddMultiBoundRef16b520(ObjectRefHandle handle);

    // 00
    BaseExtraList _extraData;
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(0x20 == sizeof(ExtraDataList), "the extra data list takes 0x20 bytes");

class TESForm
{
public:
    static constexpr std::uint32_t kDeleted301be0 = 1 << 5;

    bool IsDeleted() const { return (formFlags & kDeleted301be0) != 0; }

    virtual ~TESForm();

    // 08
    std::uint8_t unk08[0x8];
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint8_t unk14[0xC];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // The multibound of the reference a handle names, made and spread to the bounded references on
    // first use; null when the reference is not a live multibound marker.
    static BSMultiBound* GetMultiBound301be0(ObjectRefHandle& handle);  // compared: 0x301be0

    // 30
    std::uint8_t unk30[0x10];
    // 40
    OBJ_REFR data;
    // 48
    std::uint8_t unk48[0x28];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR count word offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* ref)
{
    if ((ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        native = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, ref);
    }
}

// A counted pointer that drops its reference when it goes away.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    // Takes the new object's reference before it drops the old one.
    NiPointer& operator=(T* object)
    {
        T* const old = ptr;
        if (old != object) {
            if (object) {
                object->IncRefCount();
            }
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

protected:
    T* ptr;
};

// One slot of the handle table: the in-use and age bits, and the object.
struct HandleEntry
{
    // 00
    std::uint32_t flags;
    // 04
    std::uint32_t unk04;
    // 08
    TESObjectREFR* object;
};
static_assert(0x10 == sizeof(HandleEntry), "a handle table slot is sixteen bytes");

extern HandleEntry g_handleTable[];

// Points the output at the reference the handle names, or at nothing for an empty or stale handle.
// The steps follow the merged skyrim_shared/refs/BSPointerHandleLookup.h; the body is not compared
// here. It stays visible, so the compiler sees that the output's address is not kept.
inline bool LookupHandle301be0(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t native = handle.native;
    if (native) {
        const std::uint32_t index = native & kIndexMask;
        const HandleEntry& entry = g_handleTable[index];
        out = entry.object;
        if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != (native & kAgeMask) ||
            (static_cast<std::uint32_t>(out->refCount) >> kIndexShift) != index) {
            out.reset();
        }
    } else {
        out.reset();
    }
    return static_cast<bool>(out);
}

// noinline: the two lookups have their own bodies at 0x17ebe0 and 0x17ed00, which the image calls out of line.
__declspec(noinline) inline bool LookupReference17ebe0(ObjectRefHandle& handle, NiPointer<TESObjectREFR>& out)
{
    return LookupHandle301be0(handle, out);
}

// noinline: 0x17ed00 is a separate out-of-line copy of the same lookup in the image.
__declspec(noinline) inline bool LookupReference17ed00(const ObjectRefHandle& handle, NiPointer<TESObjectREFR>& out)
{
    return LookupHandle301be0(handle, out);
}

// A counted pointer to the reference a handle names, looked up when it is made.
class RefPointer17ebe0 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer17ebe0(ObjectRefHandle& handle) { LookupReference17ebe0(handle, *this); }
};

class RefPointer17ed00 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer17ed00(const ObjectRefHandle& handle) { LookupReference17ed00(handle, *this); }
};

BSMultiBound* CreateMultiBound190fa0(ObjectRefHandle handle);

// The two marker objects a multibound reference is placed from.
extern TESBoundObject* g_multiBoundBase31df240;
extern TESBoundObject* g_multiBoundBase31df250;
