// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the CrashLogger layouts; no Scaleform source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GASObject, GASObjectInterface: EXE_RTTI
// GFxASCharacter::GASObjectInterface_Func19, GRefCountBaseGC, GRefCountBaseGC::refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacter::GetScriptObject, GFxCharacter::Slot01 to Slot40, GASObjectInterface::Slot01 to Slot12, GRefCountBaseGC::Slot00, GRefCountBaseGC::AddRef, GRefCountBaseGC::Release, GRefCountBaseGC::ReleaseInternal, GRefCountBaseGC::unk14, GFxCharacter::unk08, GFxCharacter::unk24: GUESS(low)
// GFxCharacter::resourceID, ::createdFrame, ::parentClip, ::colorTransform, ::matrix, GFxCharacter::unk70, ::unk78, ::unk80, ::unk88, ::unk8C, ::unk90, ::unk94, ::unk96, GFxSprite, GASObjectInterface::unk08, GASObjectInterface::__proto__: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); resourceID is a plain id word, colorTransform and matrix plain float arrays of the same byte sizes as the NG types; the interface members follow the merged reconstruction/thirdparty/scaleform/GASObject.h
// GRefCountBaseGC::unk08, GRefCountBaseGC::unk18, GASObject::unk38, ::unk40, ::unk48, ::unk50, ::unk58, ::unk60: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxCharacter_d331d0.h"

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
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
    // 13
    virtual bool GASObjectInterface_Func19(void* first, void* second, void* third, void* fourth);

    // 08
    std::uint64_t unk08;
    // 10
    GASObject* __proto__;
};

// Six 8-byte fields follow the two bases; CommonLibSSE-NG and the CrashLogger layout give them only placeholder names.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
    // 38
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
};
static_assert(sizeof(GASObject) == 0x68, "script object size");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // Passes the call on to the character's script object, holding a reference while it runs.
    bool GASObjectInterface_Func19(void* first, void* second, void* third, void* fourth) override;
};
