// Source exposure: mixed (community declarations and the pinned image listing; FNV and F3 siblings, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x755c20 PlayerCharacter::Function755c20
// Adapted bodies: none. The origin check reports NiPointer helpers as similar to sibling bodies (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer and NiPointer::NiPointer resemble it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/BSHandleRefObject.h
// PlayerCharacter, Actor, TESObjectREFR, TESForm, NiAVObject: EXE_RTTI
// Actor::GetCharController, TESObjectREFR::FindReferenceFor3D, TESForm::formType, NiPointer, bhkCharacterController, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function755c20, ControllerBody1066240, Handle1066240, ControllerBody1066240::Slot10, ControllerBody1066240::unk08, BodyLink1048140, Function1066240, Function1048140, kActorFormType, TESForm::unk08, TESForm::unk1B, TESObjectREFR::unk30, Actor::unk98, SlotNN: GUESS(low)
#pragma once

#include <cstdint>
#include "../refs/BSHandleRefObject.h"

class NiAVObject;
class bhkCharacterController;
class BodyLink1048140;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object3D);

    std::uint8_t unk30[0x68];
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

template <class T>
class NiPointer
{
public:
    explicit NiPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }

    T* ptr;
};

class ControllerBody1066240
{
public:
    virtual ~ControllerBody1066240();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual BodyLink1048140& Slot10();
};

struct Handle1066240
{
    ControllerBody1066240* ptr;
    ControllerBody1066240* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }
};

Handle1066240 Function1066240(bhkCharacterController* a_controller);
NiAVObject* Function1048140(BodyLink1048140& a_link, std::uint32_t a_flags);

class Actor : public TESObjectREFR
{
public:
    bhkCharacterController* GetCharController() const;

    std::uint8_t unk98[0x8];
};

class PlayerCharacter : public Actor
{
public:
    static constexpr std::uint8_t kActorFormType = 0x3E;

    Actor* Function755c20();
};
