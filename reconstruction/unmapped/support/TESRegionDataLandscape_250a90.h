// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TESRegionDataLandscape, TESRegionDataLandscape::ConstructSelf: CRASHLOGGER_PDB(59818@2026.10.24)
// RegionMemManager, RegionAllocTagGuard, RegionFixedString, RegionLandscapeIcon, RegionDataBase, InitRegionMemMgr, AllocRegionMem, g_regionTlsMemTag, g_regionMemMgr, g_regionMemMgrState, prevTag, name08, icon10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RegionMemManager;

extern __declspec(thread) std::uint32_t g_regionTlsMemTag;  // tls:0x768

extern RegionMemManager g_regionMemMgr;       // 0x369a810
extern std::uint32_t    g_regionMemMgrState;  // 0x369ac98

void  InitRegionMemMgr(RegionMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocRegionMem(RegionMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

struct RegionAllocTagGuard
{
    explicit RegionAllocTagGuard(std::uint32_t a_tag)
        : prevTag(g_regionTlsMemTag)
    {
        g_regionTlsMemTag = a_tag;
    }

    ~RegionAllocTagGuard()
    {
        g_regionTlsMemTag = prevTag;
    }

    std::uint32_t prevTag;  // 00
};

struct RegionFixedString
{
    RegionFixedString& operator=(const char* a_str);  // 0xeb1120

    const char* data;  // 00
};
static_assert(sizeof(RegionFixedString) == 0x08, "RegionFixedString size");

struct RegionLandscapeIcon
{
    RegionLandscapeIcon();  // 0x1f2950

    static void* operator new(std::size_t a_size)
    {
        if (g_regionMemMgrState != 2u) {
            InitRegionMemMgr(&g_regionMemMgr, &g_regionMemMgrState);
        }
        return AllocRegionMem(&g_regionMemMgr, a_size, 0u, false);
    }

    std::uint64_t     unk00;   // 00
    RegionFixedString name08;  // 08
};
static_assert(offsetof(RegionLandscapeIcon, name08) == 0x08, "name08 offset");
static_assert(sizeof(RegionLandscapeIcon) == 0x10, "RegionLandscapeIcon size");

class RegionDataBase
{
public:
    explicit RegionDataBase(const RegionDataBase* a_src);  // 0x24fe90
    virtual ~RegionDataBase();                             // 0x24fec0

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(RegionDataBase) == 0x10, "RegionDataBase size");

class TESRegionDataLandscape : public RegionDataBase
{
public:
    explicit TESRegionDataLandscape(const TESRegionDataLandscape* a_src)
        : RegionDataBase(a_src)
    {
        RegionLandscapeIcon* const icon = new RegionLandscapeIcon();
        icon10 = icon;
        const char* const srcName = a_src->icon10->name08.data;
        RegionAllocTagGuard tagGuard(0x65u);
        icon->name08 = srcName;
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_regionMemMgrState != 2u) {
            InitRegionMemMgr(&g_regionMemMgr, &g_regionMemMgrState);
        }
        return AllocRegionMem(&g_regionMemMgr, a_size, 0u, false);
    }

    TESRegionDataLandscape* ConstructSelf();  // compared: 0x250a90

    RegionLandscapeIcon* icon10;  // 10
};
static_assert(offsetof(TESRegionDataLandscape, icon10) == 0x10, "icon10 offset");
static_assert(sizeof(TESRegionDataLandscape) == 0x18, "TESRegionDataLandscape size");
