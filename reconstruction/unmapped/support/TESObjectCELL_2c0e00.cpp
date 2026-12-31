// Source exposure: mixed (Fallout 3 sibling resemblance via Actor_6c8cc0.h, the pinned image listing; the declarations and bodies of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2c0e00 Cell2c0e00::Function2c0e00
// CI hash: 0x2c0e00 ?Function2c0e00@Cell2c0e00@@QEAAX_N@Z
// Adapted bodies: TestFlag from Actor_6c8cc0.h in this directory, including its Fallout 3 sibling credit in the header, and the walk over the references is that of the included header
#include "TESObjectCELL_2c0e00.h"

// Switches the lights of the cell on or off, unless the game is loading.
void Cell2c0e00::Function2c0e00(bool a_on)
{
    if (!g_dataHandler219ded8->Function1c2280() && !g_main3223e18->TestFlag(Main2c0e00::kBusyBit)) {
        spinLock.Lock();
        ReferenceUpdate2c0e00 visitor{ a_on };
        references.ForEach(visitor);
        Function2cbef0();
    }
}
