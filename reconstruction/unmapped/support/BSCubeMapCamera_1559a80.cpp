// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1559a80 BSCubeMapCamera::SetFace
// CI hash: 0x1559a80 ?SetFace@BSCubeMapCamera@@QEAAXH@Z
// Adapted bodies: none.
#include "BSCubeMapCamera_1559a80.h"

// Orient the camera toward the selected cube face and refresh its transform. A face outside 0 to 5 gives the
// identity rotation.
void BSCubeMapCamera::SetFace(int face)
{
    const auto& x = g_BSCubeMapCameraX;
    const auto& y = g_BSCubeMapCameraY;
    const auto& z = g_BSCubeMapCameraZ;
    auto basis = g_BSCubeMapCameraIdentity;

    switch (face) {
    case 0:
        basis = BSCubeMapCameraMatrix(x, y, { -z.x, -z.y, -z.z });
        break;
    case 1:
        basis = BSCubeMapCameraMatrix({ -x.x, -x.y, -x.z }, y, z);
        break;
    case 2:
        basis = BSCubeMapCameraMatrix(y, { -z.x, -z.y, -z.z }, x);
        break;
    case 3:
        basis = BSCubeMapCameraMatrix({ -y.x, -y.y, -y.z }, z, x);
        break;
    case 4:
        basis = BSCubeMapCameraMatrix(z, y, x);
        break;
    case 5:
        basis = BSCubeMapCameraMatrix({ -z.x, -z.y, -z.z }, y, { -x.x, -x.y, -x.z });
        break;
    }

    rotation = basis;
    BSCubeMapCameraUpdate update{ 0.0f, 0 };
    dispatch->UpdateTransform(this, update);
    dispatch->UpdateCamera(this);
}
