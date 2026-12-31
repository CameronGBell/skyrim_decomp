// Near miss: 58.18% | control-flow
// Source exposure: mixed (pinned image listing and merged project declarations, including community, sibling, map and CrashLogger PDB names).
// Code origin: Original reconstruction from the pinned listing using ProcessLists_219e570.h and the cleanup sequence of ProcessLists_785670.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x787750 Function787750
// Adapted bodies: Lock transfer and array cleanup follow ProcessLists::Function785670 in reconstruction/skyrim/ai/ProcessLists_785670.cpp.
#include "include/787750/FreeFunction_787750.h"

// Detach each list's effects under its lock, then drop the remaining references and finish cleanup.
void Function787750(ProcessLists* a_lists)
{
    {
        BSSpinLockGuard guard(a_lists->globalEffectsLock);
        BSTempEffectArray& globals = a_lists->globalTempEffects;
        {
            NiPointer<BSTempEffect>* item = globals.QSize() ? globals.QItems() : nullptr;
            for (;;) {
                NiPointer<BSTempEffect>* const last = globals.QSize() ? globals.QItems() + globals.QSize() : nullptr;
                if (last == item) {
                    break;
                }
                if (BSTempEffect* const effect = item->get()) {
                    effect->Detach();
                }
                ++item;
            }
        }
        if (globals.QItems()) {
            globals.DestructItems(0, globals.QSize());
            globals.Free();
            globals.iSize = 0;
        }
        guard = BSSpinLockGuard(a_lists->magicEffectsLock);
        BSTempEffectArray& magic = a_lists->magicEffects;
        {
            NiPointer<BSTempEffect>* item = magic.QSize() ? magic.QItems() : nullptr;
            for (;;) {
                NiPointer<BSTempEffect>* const last = magic.QSize() ? magic.QItems() + magic.QSize() : nullptr;
                if (last == item) {
                    break;
                }
                if (BSTempEffect* const effect = item->get()) {
                    effect->Detach();
                }
                ++item;
            }
        }
        if (magic.QItems()) {
            magic.DestructItems(0, magic.QSize());
            magic.Free();
            magic.iSize = 0;
        }
        guard = BSSpinLockGuard(a_lists->interfaceEffectsLock);
        BSTempEffectArray& interfaces = a_lists->interfaceEffects;
        {
            NiPointer<BSTempEffect>* item = interfaces.QSize() ? interfaces.QItems() : nullptr;
            for (;;) {
                NiPointer<BSTempEffect>* const last = interfaces.QSize() ? interfaces.QItems() + interfaces.QSize() : nullptr;
                if (last == item) {
                    break;
                }
                if (BSTempEffect* const effect = item->get()) {
                    effect->Detach();
                }
                ++item;
            }
        }
        if (interfaces.QItems()) {
            interfaces.DestructItems(0, interfaces.QSize());
            interfaces.Free();
            interfaces.iSize = 0;
        }
    }
    if (g_effects31eca78.QItems()) {
        g_effects31eca78.DestructItems(0, g_effects31eca78.QSize());
        g_effects31eca78.Free();
        g_effects31eca78.iSize = 0;
    }
    g_state31eca70 = 0;
    g_object21a3df8->Function1ff9d0(true);
    return Function4b5de0();
}
