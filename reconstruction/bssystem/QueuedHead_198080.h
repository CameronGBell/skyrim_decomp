// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through QueuedFile.h, a symbol name and a sibling name; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedHead: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedHead::sub_140149FE0: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, Actor::Get3D1, Actor::baseObject, TESNPC, TESNPC::actorBaseFlags, TESNPC::IsUnique, BSFaceGenNiNode, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile, IOTask: from QueuedFile.h and IOTask.h, labelled there
// Actor::Slot01 to Actor::Slot6E, Actor::CreateRefHandle, Actor::Function696ba0, TESNPC::Function3c3cb0, BSFaceGenNiNode::Function14e7f80, BSFaceGenNiNode::unk15C, QueuedHead::ref, QueuedHead::unk3C, QueuedHead::head, QueuedHead::unk48, ObjectRefHandle, ObjectRefHandle::native, TESNPC::kUniqueShift, unk*, a_actor, npc: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_o2.cpp:336 resembles ObjectRefHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "QueuedFile.h"

class Actor;
class NiAVObject;

class ObjectRefHandle
{
public:
    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        native = a_rhs.native;
        return *this;
    }

    std::uint32_t native;  // 00
};

class BSFaceGenNiNode
{
public:
    void Function14e7f80(NiAVObject* a_object);  // callee at 0x14e7f80

    std::uint8_t    unk000[0x15C];  // 000
    ObjectRefHandle unk15C;         // 15C
};
static_assert(offsetof(BSFaceGenNiNode, unk15C) == 0x15C, "BSFaceGenNiNode::unk15C offset");

class TESNPC
{
public:
    static constexpr std::uint32_t kUniqueShift = 5;

    void Function3c3cb0(Actor* a_actor, BSFaceGenNiNode** a_head);  // callee at 0x3c3cb0

    bool IsUnique() const { return ((actorBaseFlags >> kUniqueShift) & 1) != 0; }

    std::uint8_t  unk00[0x38];     // 00
    std::uint32_t actorBaseFlags;  // 38
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "TESNPC::actorBaseFlags offset");

class Actor
{
public:
    virtual ~Actor();  // 00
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
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F

    ObjectRefHandle CreateRefHandle();          // callee at 0x687400
    void            Function696ba0(void** a_out);  // callee at 0x696ba0

    std::uint8_t unk08[0x38];  // 08
    TESNPC*      baseObject;   // 40
};
static_assert(offsetof(Actor, baseObject) == 0x40, "Actor::baseObject offset");

class QueuedHead : public QueuedFile
{
public:
    ~QueuedHead() override;  // 00

    void sub_140149FE0(Actor* a_actor);  // compared: 0x198080

    std::uint32_t    ref;    // 38
    std::uint32_t    unk3C;  // 3C
    BSFaceGenNiNode* head;   // 40
    void*            unk48;  // 48
};
static_assert(offsetof(QueuedHead, head) == 0x40, "QueuedHead::head offset");
static_assert(sizeof(QueuedHead) == 0x50, "QueuedHead size");
