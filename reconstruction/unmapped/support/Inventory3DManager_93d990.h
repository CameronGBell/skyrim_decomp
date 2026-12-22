// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Inventory3DManager, Inventory3DManager::Begin3D: CRASHLOGGER_PDB(59818@2026.10.24)
// helper types, settings globals, memory manager helpers, field offsets: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inv3DHelperSingleton {
    void Prepare();
};

struct Inv3DMemManager;
struct Inv3DPlayer {
    std::uint8_t unk00[0x40];
    void* parentCell40;
};
static_assert(offsetof(Inv3DPlayer, parentCell40) == 0x40, "");

struct Inv3DDispatcher {
    void Register(void* a_handler);
};

extern Inv3DHelperSingleton* g_inv3DHelper;
extern float g_inv3DPosX;
extern float g_inv3DPosY;
extern float g_inv3DPosZ;
extern float g_inv3DScale;
extern float g_inv3DWidePosX;
extern float g_inv3DWidePosY;
extern float g_inv3DWidePosZ;
extern float g_inv3DWideScale;
extern std::uint32_t g_inv3DViewportWidth;
extern std::uint32_t g_inv3DViewportHeight;
extern float g_inv3DAspectThreshold;
extern std::uint32_t g_inv3DMemInitState;
extern Inv3DMemManager g_inv3DMemManager;
extern Inv3DPlayer* g_inv3DPlayerSingleton;
extern Inv3DDispatcher* g_inv3DDispatcher;

void InitInv3DMemManager(Inv3DMemManager* a_mgr, std::uint32_t* a_state);
void* AllocateInv3DMem(Inv3DMemManager* a_mgr, std::size_t a_size, std::uint32_t a_align, bool a_aligned);

struct Inv3DPreviewRef {
    std::uint8_t unk00[0xA0];

    Inv3DPreviewRef();
    void SetTemporary();
    void SetParentCell(void* a_cell);

    static void* operator new(std::size_t a_size)
    {
        if (g_inv3DMemInitState != 2u) {
            InitInv3DMemManager(&g_inv3DMemManager, &g_inv3DMemInitState);
        }
        return AllocateInv3DMem(&g_inv3DMemManager, a_size, 0u, false);
    }
};
static_assert(sizeof(Inv3DPreviewRef) == 0xA0, "");

struct Inventory3DManager {
    std::uint8_t unk00[0x14];
    float curPosX14;
    float curPosY18;
    float curPosZ1C;
    float targetPosX20;
    float targetPosY24;
    float targetPosZ28;
    float curScale2C;
    float targetScale30;
    std::uint32_t mode34;
    Inv3DPreviewRef* previewRef38;
    std::uint8_t unk40[0x110];
    void* activeItem150;
    std::uint8_t unk158[0x08];
    bool isActive160;

    void Begin3D(std::uint32_t a_mode);
};

static_assert(offsetof(Inventory3DManager, curPosX14) == 0x14, "");
static_assert(offsetof(Inventory3DManager, targetPosX20) == 0x20, "");
static_assert(offsetof(Inventory3DManager, curScale2C) == 0x2C, "");
static_assert(offsetof(Inventory3DManager, targetScale30) == 0x30, "");
static_assert(offsetof(Inventory3DManager, mode34) == 0x34, "");
static_assert(offsetof(Inventory3DManager, previewRef38) == 0x38, "");
static_assert(offsetof(Inventory3DManager, activeItem150) == 0x150, "");
static_assert(offsetof(Inventory3DManager, isActive160) == 0x160, "");
