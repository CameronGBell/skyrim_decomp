// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSCubeMapCamera, BSCubeMapCamera::SetFace: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCubeMapCameraAxis, x, y, z, BSCubeMapCameraMatrix, rows, g_BSCubeMapCameraX, g_BSCubeMapCameraY, g_BSCubeMapCameraZ, g_BSCubeMapCameraIdentity, BSCubeMapCameraUpdate, time, flags, BSCubeMapCameraDispatch, unknownSlots, UpdateCamera, UpdateTransform, dispatch, sceneObjectData, rotation, face, a, b, c, basis, update: GUESS(low)
#pragma once

#include <cstddef>

struct BSCubeMapCameraAxis
{
    float x, y, z;
};

struct BSCubeMapCameraMatrix
{
    BSCubeMapCameraAxis rows[3];

    BSCubeMapCameraMatrix(const BSCubeMapCameraAxis& a, const BSCubeMapCameraAxis& b,
                          const BSCubeMapCameraAxis& c)
    {
        rows[0].x = a.x;
        rows[1].x = a.y;
        rows[2].x = a.z;
        rows[0].y = b.x;
        rows[1].y = b.y;
        rows[2].y = b.z;
        rows[0].z = c.x;
        rows[1].z = c.y;
        rows[2].z = c.z;
    }
};

extern const BSCubeMapCameraAxis g_BSCubeMapCameraX;
extern const BSCubeMapCameraAxis g_BSCubeMapCameraY;
extern const BSCubeMapCameraAxis g_BSCubeMapCameraZ;
extern const BSCubeMapCameraMatrix g_BSCubeMapCameraIdentity;

struct BSCubeMapCameraUpdate
{
    float time;
    unsigned flags;
};

class BSCubeMapCamera;

struct BSCubeMapCameraDispatch
{
    void* unknownSlots[47];
    void (*UpdateCamera)(BSCubeMapCamera*);
    void (*UpdateTransform)(BSCubeMapCamera*, BSCubeMapCameraUpdate&);
};

class BSCubeMapCamera
{
public:
    void SetFace(int face);

    const BSCubeMapCameraDispatch* dispatch;
    unsigned char sceneObjectData[0x40];
    BSCubeMapCameraMatrix rotation;
};

static_assert(offsetof(BSCubeMapCamera, rotation) == 0x48, "camera rotation offset");
