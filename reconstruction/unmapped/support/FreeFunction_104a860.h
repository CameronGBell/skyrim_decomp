// Source exposure: mixed (the pinned image listing; sibling and FO4 PDB names through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext from bscore/AutoMemContext.h.
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// Function104a860, RWLock_104a860, LockHolder_104a860, World_104a860, WorldWriteLock_104a860, Item_104a860, Target_104a860, PtrArray_104a860, Manager_104a860, g_lockEnabled_20d18d0: GUESS(low) STANDIN
// LockForWrite_ce32d0, UnlockForWrite_ce3520, AddRef_aa26b0, Process_b55e20, Remove_1051760, Find, Flush_104e070, GetTarget, GetWorld, lockC598, holder430, world00, mode08, obj20, data00, size10, pending20, arrayC548, flagC6E4, pendingCountC6E8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

extern std::uint8_t g_lockEnabled_20d18d0;

struct RWLock_104a860
{
    void LockForWrite_ce32d0();    // external: 0xce32d0
    void UnlockForWrite_ce3520();  // external: 0xce3520
};

struct LockHolder_104a860
{
    std::uint8_t  unk00[0xC598];  // 0000
    RWLock_104a860 lockC598;      // C598
};
static_assert(offsetof(LockHolder_104a860, lockC598) == 0xC598, "LockHolder_104a860::lockC598 offset");

struct World_104a860
{
    std::uint8_t        unk00[0x430];  // 000
    LockHolder_104a860* holder430;     // 430
};
static_assert(offsetof(World_104a860, holder430) == 0x430, "World_104a860::holder430 offset");

struct Manager_104a860;

struct WorldWriteLock_104a860
{
    explicit inline WorldWriteLock_104a860(Manager_104a860* a_mgr);

    ~WorldWriteLock_104a860()
    {
        if (world00 != nullptr && world00->holder430 != nullptr && g_lockEnabled_20d18d0 != 0u) {
            world00->holder430->lockC598.UnlockForWrite_ce3520();
        }
    }

    World_104a860* world00;  // 00
    std::uint32_t  mode08;   // 08
};
static_assert(offsetof(WorldWriteLock_104a860, mode08) == 0x8, "WorldWriteLock_104a860::mode08 offset");

struct Item_104a860
{
    void AddRef_aa26b0();  // external: 0xaa26b0

    std::uint8_t unk00[0x20];  // 00
    void*        obj20;        // 20
};
static_assert(offsetof(Item_104a860, obj20) == 0x20, "Item_104a860::obj20 offset");

struct Target_104a860
{
    void Process_b55e20(Item_104a860* a_item);  // external: 0xb55e20
};

struct PtrArray_104a860
{
    void Remove_1051760(std::uint32_t a_index, std::uint32_t a_count);  // external: 0x1051760

    void* const* QItems() const { return static_cast<void* const*>(data00); }

    std::uint32_t Find(void* const& a_value) const
    {
        std::uint32_t       found = 0xFFFFFFFFu;
        const std::uint32_t count = size10;
        for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i) {
            if (QItems()[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    void*         data00;  // 00
    std::uint64_t unk08;   // 08
    std::uint32_t size10;  // 10
    std::uint32_t unk14;   // 14
};
static_assert(sizeof(PtrArray_104a860) == 0x18, "PtrArray_104a860 size");
static_assert(offsetof(PtrArray_104a860, size10) == 0x10, "PtrArray_104a860::size10 offset");

struct Manager_104a860
{
    virtual void            VFunc00();
    virtual void            VFunc01();
    virtual void            VFunc02();
    virtual void            VFunc03();
    virtual void            VFunc04();
    virtual void            VFunc05();
    virtual void            VFunc06();
    virtual void            VFunc07();
    virtual void            VFunc08();
    virtual void            VFunc09();
    virtual void            VFunc10();
    virtual void            VFunc11();
    virtual void            VFunc12();
    virtual void            VFunc13();
    virtual void            VFunc14();
    virtual void            VFunc15();
    virtual void            VFunc16();
    virtual void            VFunc17();
    virtual void            VFunc18();
    virtual void            VFunc19();
    virtual void            VFunc20();
    virtual void            VFunc21();
    virtual void            VFunc22();
    virtual void            VFunc23();
    virtual void            VFunc24();
    virtual void            VFunc25();
    virtual void            VFunc26();
    virtual void            VFunc27();
    virtual void            VFunc28();
    virtual void            VFunc29();
    virtual void            VFunc30();
    virtual void            VFunc31();
    virtual void            VFunc32();
    virtual void            VFunc33();
    virtual void            VFunc34();
    virtual void            VFunc35();
    virtual void            VFunc36();
    virtual void            VFunc37();
    virtual void            VFunc38();
    virtual Target_104a860* GetTarget();  // slot 39 (+0x138)
    virtual World_104a860*  GetWorld();   // slot 40 (+0x140)

    void Flush_104e070(bool a_flag);  // external: 0x104e070

    std::uint8_t     unk08[0x18];       // 0008
    Item_104a860*    pending20[0x64];   // 0020
    std::uint8_t     unk340[0xC208];    // 0340
    PtrArray_104a860 arrayC548;         // C548
    std::uint8_t     unkC560[0x184];    // C560
    std::uint32_t    flagC6E4;          // C6E4
    std::uint32_t    pendingCountC6E8;  // C6E8
};
static_assert(offsetof(Manager_104a860, pending20) == 0x20, "Manager_104a860::pending20 offset");
static_assert(offsetof(Manager_104a860, arrayC548) == 0xC548, "Manager_104a860::arrayC548 offset");
static_assert(offsetof(Manager_104a860, flagC6E4) == 0xC6E4, "Manager_104a860::flagC6E4 offset");
static_assert(offsetof(Manager_104a860, pendingCountC6E8) == 0xC6E8, "Manager_104a860::pendingCountC6E8 offset");

inline WorldWriteLock_104a860::WorldWriteLock_104a860(Manager_104a860* a_mgr)
{
    mode08 = 1u;
    world00 = a_mgr->GetWorld();
    if (world00 != nullptr && world00->holder430 != nullptr && g_lockEnabled_20d18d0 != 0u) {
        world00->holder430->lockC598.LockForWrite_ce32d0();
    }
}

bool Function104a860(Manager_104a860* a_self, Item_104a860* a_item);  // compared: 0x104a860
