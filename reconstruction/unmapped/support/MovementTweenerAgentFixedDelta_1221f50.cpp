// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1221f50 MovementTweenerAgentFixedDelta::ctor
// Adapted bodies: none.
#include "MovementTweenerAgentFixedDelta_1221f50.h"

// Initialize the rotation to identity and seed each movement sample from the shared origin.
MovementTweenerAgentFixedDelta::MovementTweenerAgentFixedDelta()
    : elapsed(0.0f),
      weight(0.0f),
      startPosition(MovementTweenerAgentFixedDeltaOrigin),
      endPosition(MovementTweenerAgentFixedDeltaOrigin),
      currentPosition(MovementTweenerAgentFixedDeltaOrigin),
      startVelocity(MovementTweenerAgentFixedDeltaOrigin),
      endVelocity(MovementTweenerAgentFixedDeltaOrigin),
      currentVelocity(MovementTweenerAgentFixedDeltaOrigin),
      delta(0.0f),
      duration(0.0f),
      flags(0),
      context(nullptr)
{
}
