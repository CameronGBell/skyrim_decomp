// Source exposure: mixed (pinned local image, merged Havok and listener layouts, and declarations via shared headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction with the world settings destructor adapted as noted in the header.
// TESObjectCELL_2cc880, World2cc880, Exterior2cc880, Listener2cc880, Contact2cc880, Settings2cc880, PhysicsSettings2cc880, Wind2cc880, Alloc2cc880, Point2cc880, Service2cc880: STANDIN GUESS(low)
// CreatePhysicsWorld, Edge, Set, Add, Register, SetOrigin, SetState, Access, Notify, Unk_NN, first, second, third, flags, active, listener, contact, low, high, broadPhase, a, b, c, x, y, z, settings, origin, cell, world, inside, size, mode: GUESS(low)
// extent2cc880, scale2cc880, low2cc880, high2cc880, service2cc880, option2cc880, disabled2cc880: GUESS(low)
// AutoMemContext, MemoryManager, hkReferencedObjectInlineView, Sharedaa2770HolderClear and TrapBase1 are from the shared headers.
// bhkWindListener: CRASHLOGGER_PDB(59818@2026.10.24); from the included wind listener header.
// ListenerBase, AcousticMap, TrapBase0, TrapBase2 are from the included listener headers.
// map, unk18, unk19, unk30, unk38: GUESS(low); layouts follow BGSAcousticSpaceListener_3f5d00.h and TESTrapListener_4078c0.h.
// Adapted bodies: PhysicsSettings2cc880 destructor follows bshavok/hkpWorldCinfo_2d1c30.cpp with its three Sharedaa2770HolderClear members.
// World sizes follow bshavok/BhkWorld_1051590.h and unmapped/support/bhkWorldM_1082060.h.
#pragma once
#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bshavok/bhkWindListener_105d830.h"
#include "skyrim_shared/audio/BGSAcousticSpaceListener_3f5d00.h"
#include "skyrim_shared/forms/TESTrapListener_4078c0.h"
#include <intrin.h>

#include "bshavok/hkpWorldCinfo_2d1c30.h"
struct PhysicsSettings2cc880 : hkReferencedObjectInlineView
{
    // The out-of-line destructor at 0x2d1c30 releases the three smart pointers through their destructors.
    virtual ~PhysicsSettings2cc880() {}
    void Edge(float);
    unsigned char unk10[0x48];
    Sharedaa2770HolderClear first;
    Sharedaa2770HolderClear second;
    unsigned char unk68[0x10];
    Sharedaa2770HolderClear third;
    unsigned char unk80[0x54];
    unsigned mode;
    unsigned char unkD8[0x28];
};
struct Settings2cc880 : PhysicsSettings2cc880
{
    Settings2cc880();
};
struct Alloc2cc880
{
    // Listeners use ordinary engine allocation.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }
};
// Use the shared listener layouts and allocate them from the engine heap.
struct Listener2cc880 : ListenerBase, Alloc2cc880
{
    Listener2cc880();
    unsigned char unk18;
    unsigned char unk19[0xF];
    AcousticMap map;
};
struct Contact2cc880 : TrapBase0, TrapBase1, TrapBase2, Alloc2cc880
{
    Contact2cc880();
    unsigned long long unk30;
    unsigned char unk38;
};
static_assert(sizeof(Listener2cc880) == sizeof(BGSAcousticSpaceListener), "listener size");
static_assert(sizeof(Contact2cc880) == sizeof(TESTrapListener), "trap listener size");
struct Wind2cc880 : public bhkWindListener, Alloc2cc880
{
    ~Wind2cc880() override;
};
struct Point2cc880
{
    float x, y, z;
    // Set the three components of a world-space point.
    Point2cc880(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct World2cc880
{
    // Worlds require aligned storage.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 16, true);
    }
    // Aligned worlds have a separate delete, as in unmapped/support/FreeFunction_2d1cb0.cpp.
    static void operator delete(void*);
    explicit World2cc880(Settings2cc880&);
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void* Access();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void SetState(unsigned);
    void Set(void*);
    void Add(void*);
    void Register(TrapBase1*);
    void SetOrigin(const Point2cc880&);
    unsigned char unk08[0xC5C0];
    Listener2cc880* listener;
    unsigned char unkC5D0[0x131];
    bool active;
    bool unkC702;
    unsigned char unkC703[0xD];
};
struct Exterior2cc880 : World2cc880
{
    Exterior2cc880(Settings2cc880&, const __m128&, const __m128&);
    __m128 low;
    __m128 high;
    __m128 broadPhase;
};
static_assert(sizeof(World2cc880) == 0xC710, "world size");
static_assert(sizeof(Exterior2cc880) == 0xC740, "exterior world size");
static_assert(sizeof(PhysicsSettings2cc880) == 0x100, "world settings size");
struct Service2cc880 { void Notify(void*); };
extern float extent2cc880;
extern const float scale2cc880;
extern const __m128 low2cc880, high2cc880;
extern Service2cc880* service2cc880;
extern void* option2cc880;
extern bool disabled2cc880;
struct TESObjectCELL_2cc880
{
    unsigned char unk00[0x40];
    unsigned char flags;
    static World2cc880* CreatePhysicsWorld(const Point2cc880& origin, TESObjectCELL_2cc880* cell);
};
