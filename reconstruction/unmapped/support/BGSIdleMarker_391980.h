// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSIdleMarker: CRASHLOGGER_PDB(59818@2026.10.24)
// IdleMemManager, IdleFixedString, IdleFadeNode, IdleModelVTag, IdleModelVTable, IdleModelBase, IdleObjectVTag, IdleObjectVTable, IdleObjectBase, InitIdleMemMgr, AllocIdleMem, CloneIdleMarkerModel, Clone3D_1403331C0, GetModelName, GetEditorID, HasValue, SetName, g_idleShowMarkers, g_idleDefaultMarkerModel, g_idleMemMgr, g_idleMemMgrState, modelPath08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSIdleMarker;
struct IdleMemManager;

extern bool            g_idleShowMarkers;           // 0x20b6148
extern const char      g_idleDefaultMarkerModel[];  // 0x1855bf8
extern IdleMemManager  g_idleMemMgr;                // 0x369a810
extern std::uint32_t   g_idleMemMgrState;           // 0x369ac98

void  InitIdleMemMgr(IdleMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocIdleMem(IdleMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

struct IdleFixedString
{
    IdleFixedString()
        : data(nullptr)
    {
    }

    explicit IdleFixedString(const char* a_str);  // 0xeb0f90
    ~IdleFixedString();                           // 0xeb1100

    std::uint32_t HasValue() const;  // 0xeb1380

    const char* data;  // 00
};
static_assert(sizeof(IdleFixedString) == 0x08, "IdleFixedString size");

struct IdleFadeNode
{
    IdleFadeNode();  // 0x14e5a20

    static void* operator new(std::size_t a_size)
    {
        if (g_idleMemMgrState != 2u) {
            InitIdleMemMgr(&g_idleMemMgr, &g_idleMemMgrState);
        }
        return AllocIdleMem(&g_idleMemMgr, a_size, 0u, false);
    }

    void SetName(const IdleFixedString& a_name);  // 0xeeac80

    std::uint8_t unk00[0x158];  // 000
};
static_assert(sizeof(IdleFadeNode) == 0x158, "IdleFadeNode size");

template <std::size_t N>
struct IdleModelVTag
{
};

template <std::size_t N>
class IdleModelVTable : public IdleModelVTable<N - 1>
{
public:
    virtual void UnkModelSlot(IdleModelVTag<N>);
};

template <>
class IdleModelVTable<0>
{
public:
    virtual ~IdleModelVTable();  // 00 (slot 0)
};

class IdleModelBase : public IdleModelVTable<3>
{
public:
    virtual const char* GetModelName();  // 20 (slot 4)

    IdleFixedString modelPath08;  // 08 (38)
};
static_assert(offsetof(IdleModelBase, modelPath08) == 0x08, "modelPath08 offset");

template <std::size_t N>
struct IdleObjectVTag
{
};

template <std::size_t N>
class IdleObjectVTable : public IdleObjectVTable<N - 1>
{
public:
    virtual void UnkObjSlot(IdleObjectVTag<N>);
};

template <>
class IdleObjectVTable<0>
{
public:
    virtual ~IdleObjectVTable();  // 00 (slot 0)
};

class IdleObjectBase : public IdleObjectVTable<49>
{
public:
    virtual const char* GetEditorID();  // 190 (slot 50)

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(IdleObjectBase) == 0x30, "IdleObjectBase size");

IdleFadeNode* CloneIdleMarkerModel(
    BGSIdleMarker*         a_marker,
    void*                  a_ref,
    const IdleFixedString& a_name,
    const char*            a_path,
    float                  a_scale);  // 0x277bb0

class BGSIdleMarker
    : public IdleObjectBase
    , public IdleModelBase
{
public:
    IdleFadeNode* Clone3D_1403331C0(void* a_ref);  // compared: 0x391980
};
static_assert(offsetof(BGSIdleMarker, modelPath08) == 0x38, "modelPath08 offset");
