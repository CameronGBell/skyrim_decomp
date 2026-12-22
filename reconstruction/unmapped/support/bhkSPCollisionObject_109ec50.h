// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkSPCollisionObject, bhkSPCollisionObject::CreateClone, NiObject, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionObjectBase, CloneMemTagScope, g_cloneTlsMemTag, g_cloneMemState, g_cloneMemMgr, InitCloneMemMgr, ReserveCloneMemBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_cloneTlsMemTag;
extern std::uint32_t g_cloneMemState;
extern std::uint8_t g_cloneMemMgr[];

void InitCloneMemMgr(void* a_mgr, std::uint32_t* a_state);
void* ReserveCloneMemBlock(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

struct CloneMemTagScope
{
    std::uint32_t saved;

    explicit CloneMemTagScope(std::uint32_t a_tag) : saved(g_cloneTlsMemTag)
    {
        g_cloneTlsMemTag = a_tag;
    }

    ~CloneMemTagScope()
    {
        g_cloneTlsMemTag = saved;
    }
};

class NiCloningProcess;

class NiObject
{
public:
    virtual ~NiObject();
};

class CollisionObjectBase : public NiObject
{
public:
    CollisionObjectBase();
    ~CollisionObjectBase() override;

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(CollisionObjectBase) == 0x28, "CollisionObjectBase size");

class bhkSPCollisionObject : public CollisionObjectBase
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_cloneMemState != 2u) {
            InitCloneMemMgr(g_cloneMemMgr, &g_cloneMemState);
        }
        return ReserveCloneMemBlock(g_cloneMemMgr, a_size, 0u, false);
    }

    bhkSPCollisionObject() : CollisionObjectBase() {}
    ~bhkSPCollisionObject() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning);  // compared: 0x109ec50
    void CopyMembers(bhkSPCollisionObject* a_dest, NiCloningProcess& a_cloning);
};
static_assert(sizeof(bhkSPCollisionObject) == 0x28, "bhkSPCollisionObject size");
