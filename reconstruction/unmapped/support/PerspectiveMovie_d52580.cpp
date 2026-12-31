// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd52580 PerspectiveMovie_d52580::SetPerspective
// CI hash: 0xd52580 ?SetPerspective@PerspectiveMovie_d52580@@QEAAXM@Z
// Adapted bodies: none
#include "PerspectiveMovie_d52580.h"

// Keeps the perspective and, once the movie has a projection, passes it on to the renderer.
void PerspectiveMovie_d52580::SetPerspective(float a_perspective)
{
    perspective = a_perspective;
    if (projectionMatrix) {
        const Matrix3D_d52580 world;
        if (states.GetRenderer().Get()) {
            states.GetRenderer()->SetPerspective3D(viewMatrix, world, projectionMatrix, perspective, false);
        }
    }
}
