// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1559470 BSDistantTreeShader::Func6_141301990
// CI hash: 0x1559470 ?Func6_141301990@BSDistantTreeShader@@QEAAXPEAUBSDistantTreeShaderPass@@@Z
// Adapted bodies: none.
#include "BSDistantTreeShader_1559470.h"

// Upload the projected, current and previous tree transforms and bind the buffer.
void BSDistantTreeShader::Func6_141301990(BSDistantTreeShaderPass* pass)
{
    auto& world = pass->geometry->world;
    BSDistantTreeShaderMatrix current;
    BSDistantTreeShaderBuild(current, world);
    auto* state = g_distantTreeShaderState;
    auto& buffer = state->constants;
    if (buffer.resource) {
// NOTE: The caller relies on a successful map to provide writable storage.
        BSDistantTreeShaderMapping mapping;
        g_distantTreeShaderContext->map(buffer.resource, 0, 4, 0, &mapping);
        buffer.data = mapping.data;
    }
    BSDistantTreeShaderProject(buffer.data + state->projectedSlot, current, g_distantTreeShaderProjection);
    BSDistantTreeShaderStore(buffer.data + state->worldSlot, current);

    const float x = g_distantTreeShaderOrigin.x;
    const float y = g_distantTreeShaderOrigin.y;
    const float z = g_distantTreeShaderOrigin.z;
    g_distantTreeShaderOrigin.x = g_distantTreeShaderPreviousOrigin.x;
    g_distantTreeShaderOrigin.y = g_distantTreeShaderPreviousOrigin.y;
    g_distantTreeShaderOrigin.z = g_distantTreeShaderPreviousOrigin.z;
    auto* destination = buffer.data + state->previousSlot;
    BSDistantTreeShaderMatrix previous;
    BSDistantTreeShaderBuild(previous, world);
    BSDistantTreeShaderStore(destination, previous);
    g_distantTreeShaderOrigin.x = x;
    g_distantTreeShaderOrigin.y = y;
    g_distantTreeShaderOrigin.z = z;

    if (buffer.resource) {
        g_distantTreeShaderContext->unmap(buffer.resource, 0);
    }
    g_distantTreeShaderContext->bind(2, 1, &buffer.resource);
}
