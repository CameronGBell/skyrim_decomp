// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MapCamera, MapCamera::sub_1408DF420: CRASHLOGGER_PDB(59818@2026.10.24)
// MapCameraPoint, x, y, z, MapCameraBounds, unknown, minX, minY, maxX, maxY, MapCameraWorld, hidesMarkers, project, bounds, height, MapCameraObject, position, MapCameraPlayer, lastPosition, interior, world, MapCameraCell, exterior, reserved, tail, MapCameraExit, point, MapCameraRoute, cells, count, exits, exitCount, MapCameraLocation, MapCameraLock, MapCameraPaths, locate, origin, route, g_mapCameraInvalid, g_mapCameraOrigin, g_mapCameraPlayer, g_mapCameraPaths, g_mapCameraHandle, operator=, operator==: GUESS(low)
#pragma once

struct MapCameraPoint
{
    float x, y, z;

    MapCameraPoint(const MapCameraPoint& other) : x(other.x), y(other.y), z(other.z) {}

    MapCameraPoint& operator=(const MapCameraPoint& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    bool operator==(const MapCameraPoint& other) const
    {
        return x == other.x && y == other.y && z == other.z;
    }
};

struct MapCameraBounds
{
    unsigned char unknown[8];
    short minX, minY, maxX, maxY;
};

struct MapCameraWorld
{
    bool hidesMarkers() const;
    void project(MapCameraPoint&, bool);
    const MapCameraBounds* bounds() const;
    void height(const MapCameraPoint&, float&);
};

struct MapCameraObject
{
    unsigned char unknown[0xa0];
    MapCameraPoint position;
};

struct MapCameraPlayer
{
    unsigned char unknown[0x54];
    MapCameraPoint position;
    unsigned char reserved[0x5e0];
    MapCameraPoint lastPosition;
    bool interior() const;
    MapCameraWorld* world() const;
};

struct MapCameraCell
{
    bool exterior;
    MapCameraWorld* world;
    unsigned char unknown[8];
};

struct MapCameraExit
{
    unsigned char unknown[8];
    MapCameraPoint point;
    unsigned reserved;
};

// The route traversal suggests parallel arrays of cells and intervening exits.
struct MapCameraRoute
{
    MapCameraCell* cells;
    unsigned char unknown[8];
    unsigned count;
    MapCameraExit* exits;
    unsigned char reserved[8];
    unsigned exitCount;
    unsigned char tail[0x24];

    MapCameraRoute();
    ~MapCameraRoute();
};

struct MapCameraLocation
{
    unsigned char unknown[0x30];
    ~MapCameraLocation();
};

struct MapCameraLock
{
    unsigned char unknown[0x50];
    MapCameraLock(const unsigned&, bool);
    ~MapCameraLock();
};

struct MapCameraPaths
{
    MapCameraLocation locate(MapCameraPlayer*);
    MapCameraLocation origin(const MapCameraPoint&, MapCameraWorld*);
    bool route(const MapCameraLocation&, const MapCameraLocation&, MapCameraRoute&, MapCameraLock&, unsigned, bool);
};

extern MapCameraPoint g_mapCameraInvalid;
extern MapCameraPoint g_mapCameraOrigin;
extern MapCameraPlayer* g_mapCameraPlayer;
extern MapCameraPaths* g_mapCameraPaths;
extern unsigned g_mapCameraHandle;

class MapCamera
{
public:
    bool sub_1408DF420(MapCameraPoint& result, const MapCameraObject* object);

    unsigned char unknown[0x50];
    MapCameraWorld* world;
};
