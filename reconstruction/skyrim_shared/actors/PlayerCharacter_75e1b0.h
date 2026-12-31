// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; FNV, FO3 and FO4 sibling resemblances named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// PlayerCharacter, Actor, TESObjectREFR, TESForm, BSHandleRefObject: EXE_RTTI
// Actor::IsOnFlyingMount, Actor::GetMount: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, DecRefCount, DeleteThis, ActorState1, flyState, actorState1, IsFlying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::MountedViewMode75e1b0, kAirborneMode, FlyState75e1b0, kGrounded, kSettled, refCount, viewMode, result, mount, pointee, held, lowBits, highBits, gap08, gap30: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_a_o2.cpp:1547 (CC0-1.0); BSHandleRefObject::DecRefCount resembles that helper, found by the similarity scan after drafting; nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0); NiPointer::~NiPointer resembles that helper, found by the similarity scan after drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); NiPointer::~NiPointer resembles that helper, found by the similarity scan after drafting; nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 (CC0-1.0); NiPointer::~NiPointer resembles that helper, found by the similarity scan after drafting; nothing was adapted from it.
#pragma once

#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t gap08[0x18];
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // Gives up one reference and deletes the object when none is left.
    void DecRefCount()
    {
        // the low ten bits count the references
        if (((_InterlockedExchangeAdd(&refCount, -1) - 1) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : pointee(nullptr) {}

    // Gives up the held reference.
    ~NiPointer()
    {
        if (pointee) {
            pointee->DecRefCount();
        }
    }

    // Tells whether an object is held.
    explicit operator bool() const { return pointee != nullptr; }
    // Reaches the held object.
    T* operator->() const { return pointee; }

    T* pointee;
};

enum class FlyState75e1b0 : std::uint32_t
{
    kGrounded = 0,
    kSettled = 5
};

struct ActorState1
{
    std::uint32_t lowBits : 18;
    FlyState75e1b0 flyState : 3;
    std::uint32_t highBits : 11;
};

class Actor : public TESObjectREFR
{
public:
    bool IsOnFlyingMount();
    bool GetMount(NiPointer<Actor>& held);

    // Tells whether the flight state is one of the airborne ones.
    bool IsFlying() const
    {
        const FlyState75e1b0 state = actorState1.flyState;
        return state != FlyState75e1b0::kGrounded && state != FlyState75e1b0::kSettled;
    }

    std::uint8_t gap30[0xC8 - 0x30];
    ActorState1 actorState1;
};

class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint32_t kAirborneMode = 2;

    std::uint32_t MountedViewMode75e1b0(std::uint32_t viewMode);
};
