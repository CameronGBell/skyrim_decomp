// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x318900 BGSCameraShot::ctor
// Adapted bodies: none.
#include "BGSCameraShot_318900.h"

// Constructs a camera shot form and initializes its timing, targeting, and runtime handle fields.
BGSCameraShot::BGSCameraShot()
    : CameraShotFormBase(),
      CameraShotModelBase(),
      CameraShotImageSpaceBase(),
      unk88(0),
      unk90(0),
      unk98(g_nullCameraHandle),
      unkA0(0),
      unkA8(0),
      unkB0(0xFF),
      unkB1(0),
      unkB8(0)
{
    formType = 0x60;
    action = 2;
    location = 2;
    target = 0;
    globalTimeMult = 1.0f;
    playerTimeMult = 0.0f;
    targetTimeMult = 0.0f;
    flags = 3;
    maxTime = 0.0f;
    minTime = 0.0f;
    targetPercentBetweenActors = 0.0f;
    nearTargetDistance = 0.0f;
}
