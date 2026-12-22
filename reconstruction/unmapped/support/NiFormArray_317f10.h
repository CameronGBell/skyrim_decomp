// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiFormArray: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, BGSCameraPath: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// NiFormArray::RegisterDefaultTarget, NiFormArray::SetAtGrow, LookupFormByID, CameraPathMemManager, CameraPathVTag, CameraPathVTable, CameraPathMid, CameraPathVTableMid, InitCameraPathMemMgr, AllocCameraPathMem, g_cameraPathMemMgr, g_cameraPathMemMgrState, g_defaultCameraPath, g_defaultCameraPathEditorId, SetEditorID, SetFormID, count14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CameraPathMemManager;

extern CameraPathMemManager g_cameraPathMemMgr;          // 0x369a810
extern std::uint32_t        g_cameraPathMemMgrState;     // 0x369ac98
extern const char           g_defaultCameraPathEditorId[];  // 0x182cf70

void  InitCameraPathMemMgr(CameraPathMemManager* a_mgr, std::uint32_t* a_state);                                 // 0xcde810
void* AllocCameraPathMem(CameraPathMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // 0xcde250

class TESForm
{
public:
    virtual ~TESForm();
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // 0x1e5860

template <std::size_t N>
struct CameraPathVTag
{
};

template <std::size_t N>
class CameraPathVTable : public CameraPathVTable<N - 1>
{
public:
    virtual void UnkSlot(CameraPathVTag<N>);
};

template <>
class CameraPathVTable<0> : public TESForm
{
};

class CameraPathMid : public CameraPathVTable<50>
{
public:
    virtual void SetEditorID(const char* a_id);  // 198 (slot 51)
};

template <std::size_t N>
class CameraPathVTableMid : public CameraPathVTableMid<N - 1>
{
public:
    virtual void UnkMidSlot(CameraPathVTag<N>);
};

template <>
class CameraPathVTableMid<0> : public CameraPathMid
{
};

class BGSCameraPath : public CameraPathVTableMid<4>
{
public:
    BGSCameraPath();  // 0x315ed0
    virtual void SetFormID(std::uint32_t a_id, bool a_flag);  // 1C0 (slot 56)

    static void* operator new(std::size_t a_size)
    {
        if (g_cameraPathMemMgrState != 2u) {
            InitCameraPathMemMgr(&g_cameraPathMemMgr, &g_cameraPathMemMgrState);
        }
        return AllocCameraPathMem(&g_cameraPathMemMgr, a_size, 0u, false);
    }

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(BGSCameraPath) == 0x58, "BGSCameraPath size");

extern BGSCameraPath* g_defaultCameraPath;  // 0x31df550

class NiFormArray
{
public:
    void RegisterDefaultTarget();                                       // compared: 0x317f10
    void SetAtGrow(std::uint32_t a_index, BGSCameraPath* a_target);     // 0x24acc0

    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t count14;      // 14
};
static_assert(offsetof(NiFormArray, count14) == 0x14, "count14 offset");
