// Source exposure: mixed (Fallout 4 sibling name through BGSCreatedObjectManager_63f650.h; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x91c000 CraftingSubMenus::AlchemyMenu::~AlchemyMenu
// CI hash: 0x91c000 ??1AlchemyMenu@CraftingSubMenus@@UEAA@XZ
// Adapted bodies: none
#include "AlchemyMenu_91c000.h"

// Clears the selection and gives up the made item; the members and the shared part of the menu follow.
CraftingSubMenus::AlchemyMenu::~AlchemyMenu()
{
    Function9265a0(nullptr);
    createdItem.Reset();
}
