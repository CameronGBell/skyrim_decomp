// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling sources and the pinned image listing, some of them through bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_965d00.h, gamebryo/nimain/NiColor_ef2e80.h, bsinput/SixaxisEvent_7b1380.h and skyrim/interface/UI3DSceneManager_98ad10.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MenuLight layout is that of the CrashLogger PDB declarations, the setting names are those the image gives them.
// color, translate, radius, fade, castsShadows, light, last: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kMenuLightMemoryContext: GUESS(low); its value is the number the function stores as the thread's allocation context
// iLoadingMenuShadowLightFlags, fInventoryMenuLightX, fInventoryMenuLightY, fInventoryMenuLightZ, fInventoryLightDiffuseColorR, fInventoryLightDiffuseColorG, fInventoryLightDiffuseColorB, fInventoryLightRadius, fInventoryLightDimmerValue, fInventoryMenuLight2X, fInventoryMenuLight2Y, fInventoryMenuLight2Z, fInventoryLight2DiffuseColorR, fInventoryLight2DiffuseColorG, fInventoryLight2DiffuseColorB, fInventoryLight2Radius, fInventoryLight2DimmerValue, fBookLightX, fBookLightY, fBookLightZ, fBookLightDiffuseColorR, fBookLightDiffuseColorG, fBookLightDiffuseColorB, fBookLightRadius, fBookLightDimmerValue, fBookLight2X, fBookLight2Y, fBookLight2Z, fBookLight2DiffuseColorR, fBookLight2DiffuseColorG, fBookLight2DiffuseColorB, fBookLight2Radius, fBookLight2DimmerValue, fUIPlayerSceneLightX, fUIPlayerSceneLightY, fUIPlayerSceneLightZ, fUIPlayerSceneLightDiffuseColorR, fUIPlayerSceneLightDiffuseColorG, fUIPlayerSceneLightDiffuseColorB, fUIPlayerSceneLightRadius, fUIPlayerSceneLightDimmerValue, fUIPlayerSceneLight2X, fUIPlayerSceneLight2Y, fUIPlayerSceneLight2Z, fUIPlayerSceneLight2DiffuseColorR, fUIPlayerSceneLight2DiffuseColorG, fUIPlayerSceneLight2DiffuseColorB, fUIPlayerSceneLight2Radius, fUIPlayerSceneLight2DimmerValue, fUIPlayerSceneLight3X, fUIPlayerSceneLight3Y, fUIPlayerSceneLight3Z, fUIPlayerSceneLight3DiffuseColorR, fUIPlayerSceneLight3DiffuseColorG, fUIPlayerSceneLight3DiffuseColorB, fUIPlayerSceneLight3Radius, fUIPlayerSceneLight3DimmerValue, fUIRaceSexLightX, fUIRaceSexLightY, fUIRaceSexLightZ, fUIRaceSexLightDiffuseColorR, fUIRaceSexLightDiffuseColorG, fUIRaceSexLightDiffuseColorB, fUIRaceSexLightRadius, fUIRaceSexLightDimmerValue, fUIRaceSexLight2X, fUIRaceSexLight2Y, fUIRaceSexLight2Z, fUIRaceSexLight2DiffuseColorR, fUIRaceSexLight2DiffuseColorG, fUIRaceSexLight2DiffuseColorB, fUIRaceSexLight2Radius, fUIRaceSexLight2DimmerValue, fLockpickLightX, fLockpickLightY, fLockpickLightZ, fLockpickLightDiffuseColorR, fLockpickLightDiffuseColorG, fLockpickLightDiffuseColorB, fLockpickLightRadius, fLockpickLightDimmerValue: GUESS(low); named after the settings' own texts
// SettingFloat, a_setting, ResizeLightTable, a_table, a_newSize, ready, context, inventory, inventoryFill, book, bookFill, shadowFlags, lightIndex, scene, sceneFill, sceneBack, raceSex, raceSexFill, lockpick: GUESS(low)
// AutoMemContext, MemoryManager, Instance, Allocate, Setting, settingValue, f, i, BSTArray, BSTArrayHeapAllocator, iSize, QBuffer, QAllocSize, Allocate, Reallocate, NiColor, NiPoint3, UI3DSceneManager_98ad10, MenuLight, r, g, b, menuLights, CreateMenuLights: from bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_965d00.h, gamebryo/nimain/NiColor_ef2e80.h, bsinput/SixaxisEvent_7b1380.h, bscore/BSTArray_3aa130.h and skyrim/interface/UI3DSceneManager_98ad10.h, labelled there
// AddLight, a_light, a_color, a_translate, a_radius, a_fade, a_castsShadows, a_size, a_r, a_g, a_b: GUESS(low)
// A light of the menu scene and the manager's table of them.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsmain/Setting_965d00.h"
#include "../../gamebryo/nimain/NiColor_ef2e80.h"
// NiPoint3 comes from the next header.
#include "../../bsinput/SixaxisEvent_7b1380.h"
#include "UI3DSceneManager_98ad10.h"

class BSLight;

// The memory context in force while the table is built.
constexpr std::uint32_t kMenuLightMemoryContext = 0x46;

// Takes the three parts of the color of a light.
inline NiColor::NiColor(float a_r, float a_g, float a_b) : r(a_r), g(a_g), b(a_b) {}

// The number a setting holds, for the settings of the lights.
inline float SettingFloat(const Setting& a_setting) { return a_setting.settingValue.f; }

class MenuLight
{
public:
    // A light lives in the memory manager's heap; no particular alignment is asked for (0, false).
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Fills in the settings of a light that has no scene light and no next light yet.
    MenuLight(const NiColor& a_color, const NiPoint3& a_translate, float a_radius, float a_fade, bool a_castsShadows) :
        color(a_color), translate(a_translate), radius(a_radius), fade(a_fade), castsShadows(a_castsShadows), light(nullptr), last(nullptr)
    {
    }

    // Adds a light at the end of the list of lights.
    // The game also has it as a function at 0x98c2c0, which this project compares on a stand-in class in unmapped/support/FreeFunction_98c2c0.cpp.
    // NOTE: original also stores a_light in every link it passes on the way, not only in the last one.
    void AddLight(MenuLight* a_light)
    {
        if (last) {
            last->AddLight(a_light);
        }
        last = a_light;
    }

    NiColor    color;         // 00
    NiPoint3   translate;     // 0C
    float      radius;        // 18
    float      fade;          // 1C
    bool       castsShadows;  // 20
    BSLight*   light;         // 28
    MenuLight* last;          // 30
};
static_assert(sizeof(MenuLight) == 0x38, "MenuLight size");

// Gives the light table a new number of entries, growing its block first when it is too small; new entries are left as they are.
// The two zeros of Reallocate ask it to copy nothing over.
// NOTE: original writes the count also when it does not change.
inline void ResizeLightTable(BSTArray<MenuLight*, BSTArrayHeapAllocator>& a_table, std::uint32_t a_newSize)
{
    bool ready = true;
    if (a_table.iSize != a_newSize && a_table.QAllocSize() < a_newSize) {
        ready = a_table.QAllocSize() == 0 ? a_table.Allocate(a_newSize, sizeof(MenuLight*)) : a_table.Reallocate(a_newSize, a_table.iSize, 0, 0, sizeof(MenuLight*));
    }
    if (ready) {
        a_table.iSize = a_newSize;
    }
}

// The settings the lights are made from.
// One bit for each of the three lights made from the fUIPlayerSceneLight settings: does it cast a shadow?
extern Setting iLoadingMenuShadowLightFlags;  // at 0x20bbdd0
extern Setting fInventoryMenuLightX;
extern Setting fInventoryMenuLightY;
extern Setting fInventoryMenuLightZ;
extern Setting fInventoryLightDiffuseColorR;
extern Setting fInventoryLightDiffuseColorG;
extern Setting fInventoryLightDiffuseColorB;
extern Setting fInventoryLightRadius;
extern Setting fInventoryLightDimmerValue;
extern Setting fInventoryMenuLight2X;
extern Setting fInventoryMenuLight2Y;
extern Setting fInventoryMenuLight2Z;
extern Setting fInventoryLight2DiffuseColorR;
extern Setting fInventoryLight2DiffuseColorG;
extern Setting fInventoryLight2DiffuseColorB;
extern Setting fInventoryLight2Radius;
extern Setting fInventoryLight2DimmerValue;
extern Setting fBookLightX;
extern Setting fBookLightY;
extern Setting fBookLightZ;
extern Setting fBookLightDiffuseColorR;
extern Setting fBookLightDiffuseColorG;
extern Setting fBookLightDiffuseColorB;
extern Setting fBookLightRadius;
extern Setting fBookLightDimmerValue;
extern Setting fBookLight2X;
extern Setting fBookLight2Y;
extern Setting fBookLight2Z;
extern Setting fBookLight2DiffuseColorR;
extern Setting fBookLight2DiffuseColorG;
extern Setting fBookLight2DiffuseColorB;
extern Setting fBookLight2Radius;
extern Setting fBookLight2DimmerValue;
extern Setting fUIPlayerSceneLightX;
extern Setting fUIPlayerSceneLightY;
extern Setting fUIPlayerSceneLightZ;
extern Setting fUIPlayerSceneLightDiffuseColorR;
extern Setting fUIPlayerSceneLightDiffuseColorG;
extern Setting fUIPlayerSceneLightDiffuseColorB;
extern Setting fUIPlayerSceneLightRadius;
extern Setting fUIPlayerSceneLightDimmerValue;
extern Setting fUIPlayerSceneLight2X;
extern Setting fUIPlayerSceneLight2Y;
extern Setting fUIPlayerSceneLight2Z;
extern Setting fUIPlayerSceneLight2DiffuseColorR;
extern Setting fUIPlayerSceneLight2DiffuseColorG;
extern Setting fUIPlayerSceneLight2DiffuseColorB;
extern Setting fUIPlayerSceneLight2Radius;
extern Setting fUIPlayerSceneLight2DimmerValue;
extern Setting fUIPlayerSceneLight3X;
extern Setting fUIPlayerSceneLight3Y;
extern Setting fUIPlayerSceneLight3Z;
extern Setting fUIPlayerSceneLight3DiffuseColorR;
extern Setting fUIPlayerSceneLight3DiffuseColorG;
extern Setting fUIPlayerSceneLight3DiffuseColorB;
extern Setting fUIPlayerSceneLight3Radius;
extern Setting fUIPlayerSceneLight3DimmerValue;
extern Setting fUIRaceSexLightX;
extern Setting fUIRaceSexLightY;
extern Setting fUIRaceSexLightZ;
extern Setting fUIRaceSexLightDiffuseColorR;
extern Setting fUIRaceSexLightDiffuseColorG;
extern Setting fUIRaceSexLightDiffuseColorB;
extern Setting fUIRaceSexLightRadius;
extern Setting fUIRaceSexLightDimmerValue;
extern Setting fUIRaceSexLight2X;
extern Setting fUIRaceSexLight2Y;
extern Setting fUIRaceSexLight2Z;
extern Setting fUIRaceSexLight2DiffuseColorR;
extern Setting fUIRaceSexLight2DiffuseColorG;
extern Setting fUIRaceSexLight2DiffuseColorB;
extern Setting fUIRaceSexLight2Radius;
extern Setting fUIRaceSexLight2DimmerValue;
extern Setting fLockpickLightX;
extern Setting fLockpickLightY;
extern Setting fLockpickLightZ;
extern Setting fLockpickLightDiffuseColorR;
extern Setting fLockpickLightDiffuseColorG;
extern Setting fLockpickLightDiffuseColorB;
extern Setting fLockpickLightRadius;
extern Setting fLockpickLightDimmerValue;
