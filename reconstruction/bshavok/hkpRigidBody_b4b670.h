// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkpRigidBody_b4d3f0.h).
// Code origin: original reconstruction from the pinned image listing.
// hkpRigidBody, PrepareBuffer, a_world, a_shape: labelled in hkpRigidBody_b4d3f0.h
// InitializeBuffer, a_buffer, a_count, mask, restricted, container: GUESS(low)
#pragma once

#include "hkpRigidBody_b4d3f0.h"

// Start the new buffer in its initial state.
inline void InitializeBuffer(VertexIndexBuffer& a_buffer, int a_count)
{
    a_buffer.Allocate(a_count);
    a_buffer.state = 1;
    a_buffer.unk10 = 0;
}
