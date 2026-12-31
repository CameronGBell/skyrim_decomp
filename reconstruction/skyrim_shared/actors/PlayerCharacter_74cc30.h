// Source exposure: mixed (the pinned image listing; community headers; through bscore/MemoryManager.h and skyrim_shared/refs/BSPointerHandle_2e7400.h, sibling sources named there; the sibling bodies the origin check names).
// Code origin: original reconstruction written from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, TESBoundObject, ObjectRefHandle, TESForm, TESWorldSpace, TESObjectREFR, PlayerCharacter, TESForm::formType, TESObjectREFR::location, TESObjectREFR::parentCell, TESObjectREFR::SetObjectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; CC0-1.0); nothing was adapted from it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_9_f4.cpp:288 resembles TESObjectREFR::operator new (CC0-1.0); nothing was adapted from it
// NiPoint3::operator=: GUESS(low)
// TESForm::SetTemporary, TESObjectREFR::operator new, TESObjectREFR::operator delete: GUESS(low)
// PlayerCharacter::SetMarker74cc30, PlayerCharacter::PlaceMarker74b720, TESWorldSpace::GetPersistentCell, GetReferenceHandle, CreateRefHandle17e640, g_markerBase31df270, markerHandle, unk938, kCellFormType, kWorldSpaceFormType, a_position, a_location, a_marker, a_data, a_flags, a_ref, a_out, unk000, unk08, unk1B, unk30, unk68: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83: GUESS(low); slot placeholders
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, get: from skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
// cell, handle, marker, a_memory, a_object, a_rhs, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../refs/BSPointerHandle_2e7400.h"

// A position in the world.
struct NiPoint3
{
    // Copies the three coordinates.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class TESBoundObject;
class TESObjectREFR;
// The handle that names a reference.

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// Writes the handle of the reference into a_out and returns a_out.
ObjectRefHandle& CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

// A form, as far as the marker placement reads it.
class TESForm
{
public:
    virtual ~TESForm();  // 00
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
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    void SetTemporary();  // callee at 0x1e6260

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A world space, as far as the marker placement reads it.
class TESWorldSpace : public TESForm
{
public:
    TESForm* GetPersistentCell();  // callee at 0x310820
};

// A placed reference, as far as the marker placement reads it.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR();  // callee at 0x2dd7d0

    // Takes the memory from the memory manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory, std::size_t a_size);  // callee at 0x15a743c

    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84

    std::uint8_t unk30[0x24];  // 30
    NiPoint3     location;     // 54
    TESForm*     parentCell;   // 60
    std::uint8_t unk68[0x38];  // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

extern TESBoundObject* g_markerBase31df270;  // data at 0x31df270

// The handle of a reference, as a value.
inline ObjectRefHandle GetReferenceHandle(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    return CreateRefHandle17e640(handle, a_ref);
}

// The player, as far as the marker placement reads it.
class PlayerCharacter
{
public:
    static constexpr std::uint8_t kCellFormType = 0x3C;
    static constexpr std::uint8_t kWorldSpaceFormType = 0x47;

    void SetMarker74cc30(const NiPoint3& a_position, TESForm* a_location);  // compared: 0x74cc30
    void PlaceMarker74b720(TESObjectREFR* a_marker, void* a_data, std::uint32_t a_flags);  // callee at 0x74b720

    std::uint8_t    unk000[0x934];  // 000
    ObjectRefHandle markerHandle;   // 934
    void*           unk938;         // 938
};
static_assert(offsetof(PlayerCharacter, markerHandle) == 0x934, "PlayerCharacter::markerHandle offset");
