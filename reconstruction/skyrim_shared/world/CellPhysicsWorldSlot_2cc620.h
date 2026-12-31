// Source exposure: mixed (community declarations, also via bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and gamebryo/nimain/NiPoint3_f23b90.h; the sibling decompilations cited in those shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes were split off from TESObjectCELL_2c04e0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, NiRefObject, NiPoint3, MemoryManager: from the included headers, labelled there
// GetWorld1, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bhkWorld has this function at slot 27
// CellHelper_2cc620, CellPhysicsWorld_2cc620, CellPhysicsWorldSlot_2cc620, CellPhysicsWorldSlotBase_2cc620: GUESS(low) STANDIN
// CreatePhysicsWorld_2cc880, world, g_cellHelper_2cc620, g_physicsWorldSlot_2cc620, g_unk31def48, a_size, a_origin, a_option, a_world, Slot02 to Slot26, unk08: GUESS(low)
// Function3fccc0: GUESS(low); the merged unit unmapped/support/FreeFunction_3fccc0.h has the callee as a free function with the object first
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiPointer.h"

class hkpWorld;

// A helper object of the cell code, made once on the engine heap.
class CellHelper_2cc620
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    CellHelper_2cc620();  // callee at 0x3fcbf0
    virtual ~CellHelper_2cc620();  // 00

    void Function3fccc0(hkpWorld* a_world);  // callee at 0x3fccc0

    void* unk08;  // 08
};

extern CellHelper_2cc620* g_cellHelper_2cc620;  // data at 0x31def30

// The physics world of the exterior cells.
class CellPhysicsWorld_2cc620 : public NiRefObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A();
    virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26();
    virtual hkpWorld* GetWorld1();  // 27
};

// Makes a physics world around a point.
CellPhysicsWorld_2cc620* CreatePhysicsWorld_2cc880(const NiPoint3& a_origin, bool a_option);  // callee at 0x2cc880

// Registers itself as the one slot when made, and signs off when destroyed.
class CellPhysicsWorldSlotBase_2cc620
{
protected:
    CellPhysicsWorldSlotBase_2cc620();
    ~CellPhysicsWorldSlotBase_2cc620();
};

// Holds the exterior physics world.
class CellPhysicsWorldSlot_2cc620 : public CellPhysicsWorldSlotBase_2cc620
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit CellPhysicsWorldSlot_2cc620(CellPhysicsWorld_2cc620* a_world) : world(a_world) {}

    NiPointer<CellPhysicsWorld_2cc620> world;  // 00
};

extern CellPhysicsWorldSlotBase_2cc620* g_physicsWorldSlot_2cc620;  // data at 0x21a0598

inline CellPhysicsWorldSlotBase_2cc620::CellPhysicsWorldSlotBase_2cc620()
{
    g_physicsWorldSlot_2cc620 = this;
}

inline CellPhysicsWorldSlotBase_2cc620::~CellPhysicsWorldSlotBase_2cc620()
{
    g_physicsWorldSlot_2cc620 = nullptr;
}

extern CellPhysicsWorldSlot_2cc620* g_unk31def48;
