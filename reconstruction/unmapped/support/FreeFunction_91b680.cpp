// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x91b680
// 0x91b680 SubMenu_91b680::SubMenu_91b680
#include "FreeFunction_91b680.h"

// Initializes the crafting submenu, retains a_ref, formats the workbench title by bench type, and updates skill info.
SubMenu_91b680::SubMenu_91b680(void* a_view, Furniture_91b680* a_furniture, const RefPtr_91b680& a_ref) :
    CraftingSubMenu_91b680(a_view, a_furniture, GFxValue_91b680(g_menuName_91b680)),
    ref148(a_ref),
    unk150(0),
    unk154(-1),
    unk160(nullptr)
{
    char title[0x400];
    if (furniture20->benchTypeE0 == 2) {
        sprintf_s(title, sizeof(title), g_titleFormat_91b680, g_settingArmor_91b680, g_settingWorkBench_91b680);
        unk158 = 0x29;
    } else {
        sprintf_s(title, sizeof(title), g_titleFormat_91b680, g_settingWeapon_91b680, g_settingWorkBench_91b680);
        unk158 = 0x1A;
    }
    SetTitle_9264c0(title);
    UpdateCraftingInfo_922000(10);
}
