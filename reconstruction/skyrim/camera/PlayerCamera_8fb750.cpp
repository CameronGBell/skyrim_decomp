// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fb750 PlayerCamera_8fb750::Function8fb750
// CI hash: 0x8fb750 ?Function8fb750@PlayerCamera_8fb750@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCamera_8fb750.h"

// Fades the remembered reference in again, if it still exists, and forgets it.
void PlayerCamera_8fb750::Function8fb750()
{
    NiPointer<FadedReference8fb750> reference;
    if (HandleManager18ff80<FadedReference8fb750>::GetSmartPointer(fadedHandle, reference)) {
        reference->FadeIn();
        fadedHandle.handle = g_invalidHandle219e55c;
    }
}
