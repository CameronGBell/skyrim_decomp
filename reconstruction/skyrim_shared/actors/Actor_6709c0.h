// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names and layouts; a merged unit; through the included header, the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the queue comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTObjectArena, BSTObjectArenaHeapAlloc, Handle6bd7e0: from bscore/BSTObjectArena_6bd7e0.h; labelled there
// ModelHandleList, ModelHandleList::MoveTo, a_target: GUESS(low); the arena of the included header with the one function that is not declared there
// BipedAnim::ForEachObject, a_visitor: GUESS(low); the merged visitor in bscore/HandleQueueMover671c80.h, which does the same to one object, suggests the shape
// Actor, TESObjectREFR, AIProcess, BipedAnim, BIPOBJECT, LOADED_REF_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, only what the code uses is declared
// Actor::currentProcess, Actor::biped, TESObjectREFR::loadedData, BipedAnim::objects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPOBJECT::handleList, LOADED_REF_DATA::handleList: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Func162: CRASHLOGGER_PDB(59818@2026.10.24); a virtual function of the class, declared as a plain one because this view leaves out the table
// AIProcess::GetHandleList: GUESS(low); returns the address of the queue at 0B8, as the merged unit unmapped/leaves/Unk6eb550_6eb550.h
// TESObjectREFR::GetLoadedData, kBipedObjectCount, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTObjectArena_6bd7e0.h"

constexpr std::size_t kBipedObjectCount = 42;

// Holds on to loaded models.
class ModelHandleList : public BSTObjectArena<Handle6bd7e0, BSTObjectArenaHeapAlloc, 16>
{
public:
    // Appends all handles to another list; the ones left here are empty.
    void MoveTo(ModelHandleList* a_target);  // callee at 0x6b77a0
};
static_assert(sizeof(ModelHandleList) == 0x38, "ModelHandleList size");

// What an actor wears in one place of its body.
struct BIPOBJECT
{
    std::uint64_t   unk00[5];    // 00
    ModelHandleList handleList;  // 28; the models that were loaded for this place
    std::uint64_t   unk60[3];    // 60
};
static_assert(offsetof(BIPOBJECT, handleList) == 0x28, "BIPOBJECT::handleList offset");
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// Everything an actor wears.
class BipedAnim
{
public:
    // Calls the visitor for every place of the body.
    template <class Visitor>
    void ForEachObject(Visitor a_visitor)
    {
        for (std::size_t i = 0; i < kBipedObjectCount; ++i) {
            a_visitor(objects[i]);
        }
    }

    std::uint64_t unk00[2];                    // 00
    BIPOBJECT     objects[kBipedObjectCount];  // 10
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

// What a reference has only while it is loaded.
struct LOADED_REF_DATA
{
    std::uint64_t   unk00[6];    // 00
    ModelHandleList handleList;  // 30; the models that were loaded for the reference
    std::uint64_t   unk68[2];    // 68
};
static_assert(offsetof(LOADED_REF_DATA, handleList) == 0x30, "LOADED_REF_DATA::handleList offset");
static_assert(sizeof(LOADED_REF_DATA) == 0x78, "LOADED_REF_DATA size");

// The AI state of an actor. No data members: partial view.
class AIProcess
{
public:
    // The queue that takes over the models the actor no longer uses.
    ModelHandleList* GetHandleList();  // callee at 0x6eb550
};

// A placed object.
class TESObjectREFR
{
public:
    LOADED_REF_DATA* GetLoadedData() const { return loadedData; }

    std::uint64_t    unk00[13];   // 00
    LOADED_REF_DATA* loadedData;  // 68
    std::uint64_t    unk70[6];    // 70
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void Func162();  // compared: 0x6709c0

    std::uint64_t unk0A0[11];      // 0A0
    AIProcess*    currentProcess;  // 0F8
    std::uint64_t unk100[45];      // 100
    BipedAnim*    biped;           // 268
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, biped) == 0x268, "Actor::biped offset");
