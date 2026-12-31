// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling sources and the pinned image listing, some of them through bscore/AutoMemContext.h, bscore/MemoryManager.h, bsmain/Setting_965d00.h, gamebryo/nimain/NiColor_ef2e80.h, bsinput/SixaxisEvent_7b1380.h and skyrim/interface/UI3DSceneManager_98ad10.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the MenuLight layout is that of the CrashLogger PDB declarations, the setting names are those the image gives them.
// 0x98b520 UI3DSceneManager_98ad10::CreateMenuLights
// CI hash: 0x98b520 ?CreateMenuLights@UI3DSceneManager_98ad10@@QEAAXXZ
// Adapted bodies: none
#include "MenuLight_98b520.h"

// Fills the eight entries of the light table: five of them get the first light of a chain, the other three stay null.
void UI3DSceneManager_98ad10::CreateMenuLights()
{
    AutoMemContext context(kMenuLightMemoryContext);

    ResizeLightTable(menuLights, 8);
    for (std::uint32_t i = 0; i < 8; ++i) {
        static_cast<MenuLight**>(menuLights.QBuffer())[i] = nullptr;
    }

    MenuLight* inventory = new MenuLight(NiColor(SettingFloat(fInventoryLightDiffuseColorR), SettingFloat(fInventoryLightDiffuseColorG), SettingFloat(fInventoryLightDiffuseColorB)),
        NiPoint3(SettingFloat(fInventoryMenuLightX), SettingFloat(fInventoryMenuLightY), SettingFloat(fInventoryMenuLightZ)),
        SettingFloat(fInventoryLightRadius), SettingFloat(fInventoryLightDimmerValue), false);
    MenuLight* inventoryFill = new MenuLight(NiColor(SettingFloat(fInventoryLight2DiffuseColorR), SettingFloat(fInventoryLight2DiffuseColorG), SettingFloat(fInventoryLight2DiffuseColorB)),
        NiPoint3(SettingFloat(fInventoryMenuLight2X), SettingFloat(fInventoryMenuLight2Y), SettingFloat(fInventoryMenuLight2Z)),
        SettingFloat(fInventoryLight2Radius), SettingFloat(fInventoryLight2DimmerValue), false);
    inventory->AddLight(inventoryFill);
    static_cast<MenuLight**>(menuLights.QBuffer())[1] = inventory;

    MenuLight* book = new MenuLight(NiColor(SettingFloat(fBookLightDiffuseColorR), SettingFloat(fBookLightDiffuseColorG), SettingFloat(fBookLightDiffuseColorB)),
        NiPoint3(SettingFloat(fBookLightX), SettingFloat(fBookLightY), SettingFloat(fBookLightZ)),
        SettingFloat(fBookLightRadius), SettingFloat(fBookLightDimmerValue), false);
    MenuLight* bookFill = new MenuLight(NiColor(SettingFloat(fBookLight2DiffuseColorR), SettingFloat(fBookLight2DiffuseColorG), SettingFloat(fBookLight2DiffuseColorB)),
        NiPoint3(SettingFloat(fBookLight2X), SettingFloat(fBookLight2Y), SettingFloat(fBookLight2Z)),
        SettingFloat(fBookLight2Radius), SettingFloat(fBookLight2DimmerValue), false);
    book->AddLight(bookFill);
    static_cast<MenuLight**>(menuLights.QBuffer())[3] = book;

    const std::uint32_t shadowFlags = iLoadingMenuShadowLightFlags.settingValue.i;
    // One bit of the setting for each of the three lights, counted as they are made: does it cast a shadow?
    std::uint32_t lightIndex = 0;
    MenuLight* scene = new MenuLight(NiColor(SettingFloat(fUIPlayerSceneLightDiffuseColorR), SettingFloat(fUIPlayerSceneLightDiffuseColorG), SettingFloat(fUIPlayerSceneLightDiffuseColorB)),
        NiPoint3(SettingFloat(fUIPlayerSceneLightX), SettingFloat(fUIPlayerSceneLightY), SettingFloat(fUIPlayerSceneLightZ)),
        SettingFloat(fUIPlayerSceneLightRadius), SettingFloat(fUIPlayerSceneLightDimmerValue), (shadowFlags & (1 << lightIndex++)) != 0);
    MenuLight* sceneFill = new MenuLight(NiColor(SettingFloat(fUIPlayerSceneLight2DiffuseColorR), SettingFloat(fUIPlayerSceneLight2DiffuseColorG), SettingFloat(fUIPlayerSceneLight2DiffuseColorB)),
        NiPoint3(SettingFloat(fUIPlayerSceneLight2X), SettingFloat(fUIPlayerSceneLight2Y), SettingFloat(fUIPlayerSceneLight2Z)),
        SettingFloat(fUIPlayerSceneLight2Radius), SettingFloat(fUIPlayerSceneLight2DimmerValue), (shadowFlags & (1 << lightIndex++)) != 0);
    MenuLight* sceneBack = new MenuLight(NiColor(SettingFloat(fUIPlayerSceneLight3DiffuseColorR), SettingFloat(fUIPlayerSceneLight3DiffuseColorG), SettingFloat(fUIPlayerSceneLight3DiffuseColorB)),
        NiPoint3(SettingFloat(fUIPlayerSceneLight3X), SettingFloat(fUIPlayerSceneLight3Y), SettingFloat(fUIPlayerSceneLight3Z)),
        SettingFloat(fUIPlayerSceneLight3Radius), SettingFloat(fUIPlayerSceneLight3DimmerValue), (shadowFlags & (1 << lightIndex++)) != 0);
    scene->AddLight(sceneFill);
    // NOTE: original adds the third light to the second one, so the first light's `last` stays on the second.
    sceneFill->AddLight(sceneBack);
    static_cast<MenuLight**>(menuLights.QBuffer())[4] = scene;

    MenuLight* raceSex = new MenuLight(NiColor(SettingFloat(fUIRaceSexLightDiffuseColorR), SettingFloat(fUIRaceSexLightDiffuseColorG), SettingFloat(fUIRaceSexLightDiffuseColorB)),
        NiPoint3(SettingFloat(fUIRaceSexLightX), SettingFloat(fUIRaceSexLightY), SettingFloat(fUIRaceSexLightZ)),
        SettingFloat(fUIRaceSexLightRadius), SettingFloat(fUIRaceSexLightDimmerValue), false);
    MenuLight* raceSexFill = new MenuLight(NiColor(SettingFloat(fUIRaceSexLight2DiffuseColorR), SettingFloat(fUIRaceSexLight2DiffuseColorG), SettingFloat(fUIRaceSexLight2DiffuseColorB)),
        NiPoint3(SettingFloat(fUIRaceSexLight2X), SettingFloat(fUIRaceSexLight2Y), SettingFloat(fUIRaceSexLight2Z)),
        SettingFloat(fUIRaceSexLight2Radius), SettingFloat(fUIRaceSexLight2DimmerValue), false);
    raceSex->AddLight(raceSexFill);
    static_cast<MenuLight**>(menuLights.QBuffer())[5] = raceSex;

    MenuLight* lockpick = new MenuLight(NiColor(SettingFloat(fLockpickLightDiffuseColorR), SettingFloat(fLockpickLightDiffuseColorG), SettingFloat(fLockpickLightDiffuseColorB)),
        NiPoint3(SettingFloat(fLockpickLightX), SettingFloat(fLockpickLightY), SettingFloat(fLockpickLightZ)),
        SettingFloat(fLockpickLightRadius), SettingFloat(fLockpickLightDimmerValue), false);
    static_cast<MenuLight**>(menuLights.QBuffer())[7] = lockpick;
}
