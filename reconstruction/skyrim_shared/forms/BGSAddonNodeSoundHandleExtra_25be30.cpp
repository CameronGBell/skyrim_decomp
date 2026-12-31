// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing with the shared BSSoundHandle constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x25be30 BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra
// CI hash: 0x25be30 ??0BGSAddonNodeSoundHandleExtra@@QEAA@XZ
// Adapted bodies: The former BSSoundHandle constructor followed CommonLibSSE-NG@b93280e src/RE/B/BSSoundHandle.cpp (MIT). The constructor now comes from bsaudio/BSSoundHandle_164a40.h.
#include "BGSAddonNodeSoundHandleExtra_25be30.h"

// Sets a new object to its starting values.
BGSAddonNodeSoundHandleExtra::BGSAddonNodeSoundHandleExtra() :
    NiExtraData(g_value31a5420)
{
}
