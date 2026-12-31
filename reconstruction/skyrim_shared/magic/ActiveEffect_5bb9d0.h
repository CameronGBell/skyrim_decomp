// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the 2013 map of this game through saveload/BGSSaveGameBuffer.h; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the order of the parts is that of the image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:393
// ActiveEffect, ActiveEffectReferenceEffectController, ReferenceEffect, MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, declared again because no merged view has the saved members together
// ActiveEffect::SaveGame, ActiveEffectReferenceEffectController::SaveGame, ReferenceEffect::SaveGame, ReferenceEffect::GetType, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hitEffectController, caster, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, conditionStatus, usUniqueID, castingSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetMagicTargetFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor only with the base classes that the handle needs
// BSSimpleList, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first node is the list itself
// kUnsavedFlags, Slot00 to Slot2B, unk*, savedFlags, handle, caster (the local), count, position, node, effect, type: GUESS(low)
// BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"
#include "../forms/TESForm.h"

class BGSSaveGameBuffer;

// The parts of a saved effect's flags that a saved game leaves out.
constexpr std::uint32_t kUnsavedFlags = 0xC00;

// A thing placed in the world.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A character in the world.
class Actor : public TESObjectREFR
{
};

// Partial view: something that magic can act on.
class MagicTarget
{
public:
    std::uint32_t GetMagicTargetFormID();  // callee at 0x5d2e40
};

// Partial view: art or a shader that is shown on a reference for a time.
class ReferenceEffect
{
public:
    // virtual slots the compared code does not use
    virtual void Slot00();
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

    virtual std::int32_t GetType() const;                    // 2C
    virtual void         SaveGame(BGSSaveGameBuffer* a_buf);  // 2D
};

// Partial view: shows the art and the shader of an active effect.
class ActiveEffectReferenceEffectController
{
public:
    // virtual slots the compared code does not use
    virtual void Slot00();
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

    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 21

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

// A singly linked list whose first element is stored in the head itself.
template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// Partial view: an effect that is running on a target.
class ActiveEffect
{
public:
    // virtual slots the compared code does not use
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();

    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 08, compared: 0x5bb9d0

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    std::uint8_t                          unk28[0xC];           // 28
    BSPointerHandle<Actor>                caster;               // 34
    std::uint8_t                          unk38[0x18];          // 38
    MagicTarget*                          target;               // 50
    TESForm*                              source;               // 58
    BSSimpleList<ReferenceEffect*>*       hitEffects;           // 60
    TESForm*                              displacementSpell;    // 68
    float                                 elapsedSeconds;       // 70
    float                                 duration;             // 74
    float                                 magnitude;            // 78
    std::uint32_t                         flags;                // 7C
    std::uint32_t                         conditionStatus;      // 80
    std::uint16_t                         usUniqueID;           // 84
    std::uint32_t                         castingSource;        // 88
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, displacementSpell) == 0x68, "ActiveEffect::displacementSpell offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect::castingSource offset");
