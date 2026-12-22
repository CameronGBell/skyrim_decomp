// 0x11ca500 MovementAgentActorState::ctor
// CI hash: 0x11ca500 ??0MovementAgentActorState@@QEAA@XZ
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "MovementAgentActorState_11ca500.h"

// Initializes default actor movement state fields, shared state data, and synchronization lock.
MovementAgentActorState::MovementAgentActorState()
    : MoveAgentBase00()
    , MoveAgentBase18()
    , MoveAgentBase20()
    , MoveAgentBase28()
    , field30(0)
    , field34(g_moveAgentDefaultFloat34)
    , field38(g_moveAgentDefaultFloat38)
    , field3C(g_moveAgentDefaultFloat3C)
    , field40(0)
    , field44(3.402823466e+38F)
    , field48(0)
    , field50(0)
    , field58(1)
    , stateData60(new MoveAgentStateData())
    , lock68()
    , field70(0) {}
