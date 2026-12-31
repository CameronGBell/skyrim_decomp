// Source exposure: mixed (community headers via bscore/MemoryManager.h and bscore/BSTArray_ce0a20.h; pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function4b6940, TempEffectBase_4b6940, EventSink_4b6940, Quat_4b6940, Point3_4b6940, BoneArray_4b6940, SmartPtrA_4b6940, SmartPtrB_4b6940, SmartPtrC_4b6940, EventSource_4b6940, Player_4b6940, TerrainEffect_4b6940, g_identityQuat_331d790, g_zeroPoint_20ced88, g_player_3230778: GUESS(low) STANDIN
// MemoryManager, BSTArrayHeapAllocator, BSTArrayBase: from bscore/MemoryManager.h and bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

class TempEffectBase_4b6940
{
public:
    TempEffectBase_4b6940(void* a_cell, float a_lifetime);  // callee: 0x4a9860
    virtual ~TempEffectBase_4b6940();                       // callee: 0x4a98e0

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void* unk08;
    void* unk10;
    void* unk18;
    void* unk20;
    void* unk28;
};
static_assert(sizeof(TempEffectBase_4b6940) == 0x30, "TempEffectBase_4b6940 size");

class EventSink_4b6940
{
public:
    virtual ~EventSink_4b6940();  // callee: 0x1afeb0
};
static_assert(sizeof(EventSink_4b6940) == 0x08, "EventSink_4b6940 size");

struct Quat_4b6940
{
    float w;
    float x;
    float y;
    float z;
};
static_assert(sizeof(Quat_4b6940) == 0x10, "Quat_4b6940 size");

struct Point3_4b6940
{
    Point3_4b6940(const Point3_4b6940& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;
    float y;
    float z;
};
static_assert(sizeof(Point3_4b6940) == 0x0C, "Point3_4b6940 size");

struct BoneArray_4b6940 : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BoneArray_4b6940();  // callee: 0x4b8510
};
static_assert(sizeof(BoneArray_4b6940) == 0x18, "BoneArray_4b6940 size");

struct SmartPtrA_4b6940
{
    SmartPtrA_4b6940() : ptr(nullptr) {}
    ~SmartPtrA_4b6940();  // callee: 0x1473f0

    void* ptr;
};

struct SmartPtrB_4b6940
{
    SmartPtrB_4b6940() : ptr(nullptr) {}
    ~SmartPtrB_4b6940();  // callee: 0x4b85d0

    void* ptr;
};

struct SmartPtrC_4b6940
{
    SmartPtrC_4b6940() : ptr(nullptr) {}
    ~SmartPtrC_4b6940();  // callee: 0x152030

    void* ptr;
};

struct EventSource_4b6940
{
    void AddSink(EventSink_4b6940* a_sink);  // callee: 0x4b8a50
};

struct Player_4b6940
{
    std::uint64_t unk00[0x390 / 8];
    EventSource_4b6940 eventSource390;
};
static_assert(offsetof(Player_4b6940, eventSource390) == 0x390, "eventSource390 offset");

extern Quat_4b6940 g_identityQuat_331d790;
extern Point3_4b6940 g_zeroPoint_20ced88;
extern Player_4b6940* g_player_3230778;

class TerrainEffect_4b6940 : public TempEffectBase_4b6940, public EventSink_4b6940
{
public:
    TerrainEffect_4b6940() :
        TempEffectBase_4b6940(nullptr, 0.0f),
        quat38(g_identityQuat_331d790),
        pos48(g_zeroPoint_20ced88),
        unk90(nullptr),
        unk98(nullptr),
        unkA8(0)
    {
        g_player_3230778->eventSource390.AddSink(this);
    }

    Quat_4b6940 quat38;
    Point3_4b6940 pos48;
    BoneArray_4b6940 array58;
    BoneArray_4b6940 array70;
    SmartPtrA_4b6940 ptr88;
    void* unk90;
    void* unk98;
    SmartPtrB_4b6940 ptrA0;
    std::uint32_t unkA8;
    SmartPtrC_4b6940 ptrB0;
};
static_assert(offsetof(TerrainEffect_4b6940, quat38) == 0x38, "quat38 offset");
static_assert(offsetof(TerrainEffect_4b6940, pos48) == 0x48, "pos48 offset");
static_assert(offsetof(TerrainEffect_4b6940, array58) == 0x58, "array58 offset");
static_assert(offsetof(TerrainEffect_4b6940, array70) == 0x70, "array70 offset");
static_assert(offsetof(TerrainEffect_4b6940, ptr88) == 0x88, "ptr88 offset");
static_assert(offsetof(TerrainEffect_4b6940, ptrA0) == 0xA0, "ptrA0 offset");
static_assert(offsetof(TerrainEffect_4b6940, ptrB0) == 0xB0, "ptrB0 offset");
static_assert(sizeof(TerrainEffect_4b6940) == 0xB8, "TerrainEffect_4b6940 size");

TerrainEffect_4b6940* Function4b6940(void* a_factory);  // compared: 0x4b6940
