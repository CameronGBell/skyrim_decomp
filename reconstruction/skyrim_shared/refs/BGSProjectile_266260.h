// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; the merged contrib_arrowprojectile/ArrowProjectile_7de120.h for the projectile field offsets; the merged skyrim_shared/refs/BSPointerHandleLookup.h for the lookup steps; the FNV, Fallout 3 and public Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the handle lookup follows the merged skyrim_shared/refs/BSPointerHandleLookup.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 resembles Actor::GetActorBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: LookupHandle266260 follows the steps of the merged skyrim_shared/refs/BSPointerHandleLookup.h; nothing else is known to be adapted. The origin check reports BSHandleRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (CC0-1.0), BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 (CC0-1.0), Actor::GetActorBase as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 (CC0-1.0), Projectile::GetProjectileBase as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0), and NiPointer::reset as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// TESForm, TESObject, TESBoundObject, BGSProjectile, TESObjectREFR, Actor, Projectile, TESDataHandler, TESObjectCELL, TESWorldSpace, TESNPC: EXE_RTTI; partial views
// BGSProjectile::Activate, TESObjectREFR::SetOwner, TESDataHandler::CreateReferenceAtLocation, TESObjectREFR::AsProjectile: CRASHLOGGER_PDB(59818@2026.10.24); AsProjectile is the name CrashLogger gives the slot
// Projectile::Kill: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the function at 0x7f9d70 under FlameProjectile, it is called here on any projectile
// TESForm::Activate, TESForm::formType, FormType, FormType::ActorCharacter, BGSProjectileData, BGSProjectileData::flags, BGSProjectile::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::GetWorldspace, TESObjectREFR::ActivateRef, Projectile::TurnOff, Projectile::ammoSource, Projectile::flags, Actor::GetActorBase, NiPointer, NiPointer::reset, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiRefObject::DeleteThis, BGSPrimitive, a_targetRef, a_activatorRef, a_arg3, a_object, a_targetCount, a_owner, a_noDeactivateSound, a_base, a_location, a_rotation, a_targetCell, a_selfWorldSpace, a_alreadyCreatedRef, a_primitive, a_linkedRoomRefHandle, a_forcePersist, a_arg11, a_activator, a_arg2, a_count, a_defaultProcessingOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FlagBitSet266260, BGSProjectileData::FlagBit, kCanTurnOffBit, kCanPickUpBit, Projectile::kChainShatterBit, ObjectRefHandle, a_handle, LookedUpRef266260, LookupReference17ebe0, LookupHandle266260, HandleEntry266260, HandleEntry266260::flags, HandleEntry266260::object, g_referenceHandles266260, kIndexMask, kAgeMask, kInUseBit, kIndexShift, g_dataHandler219ded8, ObjectRefHandle::native, NiPointer::ptr, old, native, index, entry, remaining, unk*, Slot*: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BGSPrimitive;
class TESNPC;
class TESObjectCELL;
class TESWorldSpace;
class Actor;

// Tests one bit of a flag word given by value.
inline bool FlagBitSet266260(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESObjectREFR;
class TESBoundObject;

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    std::uint8_t unk20[0x10];  // 20, the bounds
};

// The flags of a projectile form.
struct BGSProjectileData
{
    // Bit numbers of the flags read here; the community names the masks kCanTurnOff and kCanPickUp.
    enum FlagBit : std::uint32_t
    {
        kCanTurnOffBit = 5,
        kCanPickUpBit = 6
    };

    std::uint32_t flags;  // 00
};

// A projectile form. Partial view: the bases after the bound object are modelled by the bytes they take.
class BGSProjectile : public TESBoundObject
{
public:
    // Turns a projectile off when the actor touches it, or picks the ammunition up when it can be picked up.
    bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) override;  // 37, compared: 0x266260

    std::uint8_t      unk30[0x50];  // 30, the name, model, preloadable and destructible bases
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

// The count-and-delete base of a reference, seen through its handle part.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A reference count whose low bits count references.
class BSHandleRefObject : public NiRefObject
{
public:
    // The bits of the count that hold references.
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // Takes one reference.
    void IncRefCount()
    {
        // the count word is shared between threads
        _InterlockedIncrement(&refCount);
    }

    // Drops one reference and deletes the object with the last one.
    void DecRefCount()
    {
        // the count word is shared between threads
        const std::uint32_t remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

// The base object, angle and position of a reference.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class Projectile;

// A handle to a reference.
class ObjectRefHandle
{
public:
    ObjectRefHandle(const ObjectRefHandle& a_rhs) : native(a_rhs.native) {}

    std::uint32_t native;  // 00
};

// A placed reference. Partial view: the bases after the handle object are modelled by the bytes they take.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot38_REFR();  // 38
    virtual void Slot39_REFR();  // 39
    virtual void Slot3A_REFR();  // 3A
    virtual void Slot3B_REFR();  // 3B
    virtual void Slot3C_REFR();  // 3C
    virtual void Slot3D_REFR();  // 3D
    virtual void Slot3E_REFR();  // 3E
    virtual void Slot3F_REFR();  // 3F
    virtual void Slot40_REFR();  // 40
    virtual void Slot41_REFR();  // 41
    virtual void Slot42_REFR();  // 42
    virtual void Slot43_REFR();  // 43
    virtual void Slot44_REFR();  // 44
    virtual void Slot45_REFR();  // 45
    virtual void Slot46_REFR();  // 46
    virtual void Slot47_REFR();  // 47
    virtual void Slot48_REFR();  // 48
    virtual void Slot49_REFR();  // 49
    virtual void Slot4A_REFR();  // 4A
    virtual void Slot4B_REFR();  // 4B
    virtual void Slot4C_REFR();  // 4C
    virtual void Slot4D_REFR();  // 4D
    virtual void Slot4E_REFR();  // 4E
    virtual void Slot4F_REFR();  // 4F
    virtual void Slot50_REFR();  // 50
    virtual void Slot51_REFR();  // 51
    virtual void Slot52_REFR();  // 52
    virtual void Slot53_REFR();  // 53
    virtual void Slot54_REFR();  // 54
    virtual void Slot55_REFR();  // 55
    virtual void Slot56_REFR();  // 56
    virtual void Slot57_REFR();  // 57
    virtual void Slot58_REFR();  // 58
    virtual void Slot59_REFR();  // 59
    virtual void Slot5A_REFR();  // 5A
    virtual void Slot5B_REFR();  // 5B
    virtual void Slot5C_REFR();  // 5C
    virtual void Slot5D_REFR();  // 5D
    virtual void Slot5E_REFR();  // 5E
    virtual void Slot5F_REFR();  // 5F
    virtual void Slot60_REFR();  // 60
    virtual void Slot61_REFR();  // 61
    virtual void Slot62_REFR();  // 62
    virtual void Slot63_REFR();  // 63
    virtual void Slot64_REFR();  // 64
    virtual void Slot65_REFR();  // 65
    virtual void Slot66_REFR();  // 66
    virtual void Slot67_REFR();  // 67
    virtual void Slot68_REFR();  // 68
    virtual void Slot69_REFR();  // 69
    virtual void Slot6A_REFR();  // 6A
    virtual void Slot6B_REFR();  // 6B
    virtual void Slot6C_REFR();  // 6C
    virtual void Slot6D_REFR();  // 6D
    virtual void Slot6E_REFR();  // 6E
    virtual void Slot6F_REFR();  // 6F
    virtual void Slot70_REFR();  // 70
    virtual void Slot71_REFR();  // 71
    virtual void Slot72_REFR();  // 72
    virtual void Slot73_REFR();  // 73
    virtual void Slot74_REFR();  // 74
    virtual void Slot75_REFR();  // 75
    virtual void Slot76_REFR();  // 76
    virtual void Slot77_REFR();  // 77
    virtual void Slot78_REFR();  // 78
    virtual void Slot79_REFR();  // 79
    virtual void Slot7A_REFR();  // 7A
    virtual void Slot7B_REFR();  // 7B
    virtual void Slot7C_REFR();  // 7C
    virtual void Slot7D_REFR();  // 7D
    virtual void Slot7E_REFR();  // 7E
    virtual void Slot7F_REFR();  // 7F
    virtual void Slot80_REFR();  // 80
    virtual void Slot81_REFR();  // 81
    virtual void Slot82_REFR();  // 82
    virtual void Slot83_REFR();  // 83
    virtual void Slot84_REFR();  // 84
    virtual void Slot85_REFR();  // 85
    virtual void Slot86_REFR();  // 86
    virtual void Slot87_REFR();  // 87
    virtual void Slot88_REFR();  // 88
    virtual void Slot89_REFR();  // 89
    virtual void Slot8A_REFR();  // 8A
    virtual void Slot8B_REFR();  // 8B
    virtual void Slot8C_REFR();  // 8C
    virtual void Slot8D_REFR();  // 8D
    virtual void Slot8E_REFR();  // 8E
    virtual Projectile* AsProjectile();  // 8F

    TESWorldSpace* GetWorldspace();  // callee at 0x2f3e00
    void SetOwner(TESForm* a_owner);  // callee at 0x300740
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);  // callee at 0x2f11b0

    std::uint8_t   unk30[0x10];  // 30, the event sink and animation graph holder bases
    OBJ_REFR       data;         // 40
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    TESNPC* GetActorBase() { return reinterpret_cast<TESNPC*>(data.objectReference); }
};

// A projectile in flight or at rest. Partial view: the members before the ammunition are modelled by the bytes they take.
class Projectile : public TESObjectREFR
{
public:
    // The bit number of the flag the community calls kChainShatter.
    static constexpr std::uint32_t kChainShatterBit = 9;

    virtual void Slot90_PROJ();  // 90
    virtual void Slot91_PROJ();  // 91
    virtual void Slot92_PROJ();  // 92
    virtual void Slot93_PROJ();  // 93
    virtual void Slot94_PROJ();  // 94
    virtual void Slot95_PROJ();  // 95
    virtual void Slot96_PROJ();  // 96
    virtual void Slot97_PROJ();  // 97
    virtual void Slot98_PROJ();  // 98
    virtual void Slot99_PROJ();  // 99
    virtual void Slot9A_PROJ();  // 9A
    virtual void Slot9B_PROJ();  // 9B
    virtual void Slot9C_PROJ();  // 9C
    virtual void Slot9D_PROJ();  // 9D
    virtual void Slot9E_PROJ();  // 9E
    virtual void Slot9F_PROJ();  // 9F
    virtual void SlotA0_PROJ();  // A0
    virtual void SlotA1_PROJ();  // A1
    virtual void SlotA2_PROJ();  // A2
    virtual void SlotA3_PROJ();  // A3
    virtual void SlotA4_PROJ();  // A4
    virtual void SlotA5_PROJ();  // A5
    virtual void SlotA6_PROJ();  // A6
    virtual void SlotA7_PROJ();  // A7
    virtual void SlotA8_PROJ();  // A8
    virtual void SlotA9_PROJ();  // A9
    virtual void SlotAA_PROJ();  // AA
    virtual void SlotAB_PROJ();  // AB
    virtual void SlotAC_PROJ();  // AC
    virtual void SlotAD_PROJ();  // AD
    virtual void SlotAE_PROJ();  // AE
    virtual void SlotAF_PROJ();  // AF
    virtual void SlotB0_PROJ();  // B0
    virtual void SlotB1_PROJ();  // B1
    virtual void SlotB2_PROJ();  // B2
    virtual bool TurnOff(Actor* a_owner, bool a_noDeactivateSound);  // B3

    void Kill();  // callee at 0x7f9d70

    // The projectile form of the reference.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }

    std::uint8_t    unkA0[0x120];  // A0
    TESBoundObject* ammoSource;    // 1C0
    std::uint8_t    unk1C8[0xC];   // 1C8
    std::uint32_t   flags;         // 1D4
    std::uint8_t    unk1D8[0x8];   // 1D8
};
static_assert(offsetof(Projectile, ammoSource) == 0x1C0, "Projectile::ammoSource offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");

class TESDataHandler
{
public:
    // The community declares the linked room handle as a reference; the compared call passes none.
    ObjectRefHandle CreateReferenceAtLocation(TESBoundObject* a_base, const NiPoint3& a_location, const NiPoint3& a_rotation, TESObjectCELL* a_targetCell, TESWorldSpace* a_selfWorldSpace, TESObjectREFR* a_alreadyCreatedRef, BGSPrimitive* a_primitive, const ObjectRefHandle* a_linkedRoomRefHandle, bool a_forcePersist, bool a_arg11);  // callee at 0x1bc1c0
};

extern TESDataHandler* g_dataHandler219ded8;

// A counted pointer to a reference.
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
    NiPointer& operator=(T* a_object)
    {
        T* const old = ptr;
        if (old != a_object) {
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Drops the reference, if any.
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
    T* ptr;  // 00
};

// One slot of the handle table: the in-use and age bits, and the object.
struct HandleEntry266260
{
    std::uint32_t  flags;   // 00
    std::uint32_t  unk04;   // 04
    TESObjectREFR* object;  // 08
};
static_assert(0x10 == sizeof(HandleEntry266260), "a handle table slot is sixteen bytes");

extern HandleEntry266260 g_referenceHandles266260[];

// Points the output at the reference the handle names, or at nothing for an empty or stale handle. The steps follow
// the merged skyrim_shared/refs/BSPointerHandleLookup.h; the body is not compared here. It stays visible, so the
// compiler sees that the output's address is not kept.
inline bool LookupHandle266260(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFF;
    constexpr std::uint32_t kAgeMask = 0x3F00000;
    constexpr std::uint32_t kInUseBit = 1 << 26;
    constexpr std::uint32_t kIndexShift = 11;

    const std::uint32_t native = a_handle.native;
    if (native) {
        const std::uint32_t index = native & kIndexMask;
        const HandleEntry266260& entry = g_referenceHandles266260[index];
        a_out = entry.object;
        if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != (native & kAgeMask) ||
            (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
            a_out.reset();
        }
    } else {
        a_out.reset();
    }
    return static_cast<bool>(a_out);
}

// noinline: the lookup has its own body at 0x17ebe0, which the image calls out of line.
__declspec(noinline) inline bool LookupReference17ebe0(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    return LookupHandle266260(a_handle, a_out);
}

// A counted pointer to the reference a handle names, looked up when it is made.
class LookedUpRef266260 : public NiPointer<TESObjectREFR>
{
public:
    explicit LookedUpRef266260(const ObjectRefHandle& a_handle) { LookupReference17ebe0(a_handle, *this); }
};
