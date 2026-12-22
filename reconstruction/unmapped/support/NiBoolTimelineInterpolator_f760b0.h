// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBoolTimelineInterpolator, NiBoolTimelineInterpolator::CreateClone, NiBoolInterpolator, NiObject, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// InterpCloneMemTagScope, g_interpCloneTlsMemTag, g_interpCloneMemState, g_interpCloneMemMgr, InitInterpCloneMemMgr, ReserveInterpCloneMemBlock: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_interpCloneTlsMemTag;
extern std::uint32_t g_interpCloneMemState;
extern std::uint8_t g_interpCloneMemMgr[];

void InitInterpCloneMemMgr(void* a_mgr, std::uint32_t* a_state);
void* ReserveInterpCloneMemBlock(void* a_mgr, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

struct InterpCloneMemTagScope
{
    std::uint32_t saved;

    explicit InterpCloneMemTagScope(std::uint32_t a_tag) : saved(g_interpCloneTlsMemTag)
    {
        g_interpCloneTlsMemTag = a_tag;
    }

    ~InterpCloneMemTagScope()
    {
        g_interpCloneTlsMemTag = saved;
    }
};

class NiCloningProcess;

class NiObject
{
public:
    virtual ~NiObject();
};

class NiBoolInterpolator : public NiObject
{
public:
    explicit NiBoolInterpolator(void* a_data);
    ~NiBoolInterpolator() override;

    std::uint8_t unk08[0x28];
};
static_assert(sizeof(NiBoolInterpolator) == 0x30, "NiBoolInterpolator size");

class NiBoolTimelineInterpolator : public NiBoolInterpolator
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_interpCloneMemState != 2u) {
            InitInterpCloneMemMgr(g_interpCloneMemMgr, &g_interpCloneMemState);
        }
        return ReserveInterpCloneMemBlock(g_interpCloneMemMgr, a_size, 0u, false);
    }

    NiBoolTimelineInterpolator()
        : NiBoolInterpolator(nullptr)
        , previousIdx(0u)
        , previousValue(false)
    {
    }

    ~NiBoolTimelineInterpolator() override;

    NiObject* CreateClone(NiCloningProcess& a_cloning);  // compared: 0xf760b0
    void CopyMembers(NiBoolTimelineInterpolator* a_dest, NiCloningProcess& a_cloning);

    std::uint32_t previousIdx;
    bool previousValue;
    std::uint8_t unk35[0x03];
};
static_assert(offsetof(NiBoolTimelineInterpolator, previousIdx) == 0x30, "previousIdx offset");
static_assert(offsetof(NiBoolTimelineInterpolator, previousValue) == 0x34, "previousValue offset");
static_assert(sizeof(NiBoolTimelineInterpolator) == 0x38, "NiBoolTimelineInterpolator size");
