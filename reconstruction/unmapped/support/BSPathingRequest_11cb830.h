// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathingRequest, BSPathingRequest::BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingRequestPoint, x, y, z, other, g_BSPathingRequestOrigin, g_BSPathingRequestDirection, BSPathingRequestTarget, object, BSPathingRequestLocation, region, unknown08, valid, BSPathingRequestStart, limit, BSPathingRequestGoal, position, distance, location, angle, radius, mode, BSPathingRequestFilter, unknown00, flags, unknown0C, Enable, mask, BSPathingRequestLimits, height, context, options, EnableOption, BSPathingRequestSettings, data, BSPathingRequestBase, references, start, goal, target, direction, filter, limits, settings, callback, BSPathingRequestPoint::BSPathingRequestPoint, BSPathingRequestStart::BSPathingRequestStart, BSPathingRequestGoal::BSPathingRequestGoal, BSPathingRequestLocation::BSPathingRequestLocation, BSPathingRequestFilter::BSPathingRequestFilter, BSPathingRequestSettings::BSPathingRequestSettings, BSPathingRequestLocation::~BSPathingRequestLocation, BSPathingRequestStart::~BSPathingRequestStart, BSPathingRequestGoal::~BSPathingRequestGoal, BSPathingRequestTarget::~BSPathingRequestTarget, BSPathingRequestLimits::~BSPathingRequestLimits, BSPathingRequest::~BSPathingRequest: GUESS(low)
#pragma once

#include <float.h>

struct BSPathingRequestPoint
{
    float x;
    float y;
    float z;

    inline BSPathingRequestPoint(const BSPathingRequestPoint& other)
        : x(other.x), y(other.y), z(other.z) {}
};

extern const BSPathingRequestPoint g_BSPathingRequestOrigin;
extern const BSPathingRequestPoint g_BSPathingRequestDirection;

struct BSPathingRequestTarget
{
    void* object = nullptr;
    ~BSPathingRequestTarget();
};

struct BSPathingRequestLocation
{
    void* region;
    unsigned char unknown08[0x23];
    bool valid;
    BSPathingRequestLocation();
    ~BSPathingRequestLocation();
};

struct BSPathingRequestStart : BSPathingRequestLocation
{
    float limit;
    inline BSPathingRequestStart() : limit(FLT_MAX) { valid = false; }
    ~BSPathingRequestStart();
};

struct BSPathingRequestGoal
{
    BSPathingRequestPoint position;
    float distance;
    BSPathingRequestLocation location;
    float angle;
    float radius;
    unsigned mode;

    inline BSPathingRequestGoal()
        : position(g_BSPathingRequestOrigin), distance(FLT_MAX),
          angle(FLT_MAX), radius(FLT_MAX), mode(0)
    {
        location.valid = false;
    }
    ~BSPathingRequestGoal();
};

struct BSPathingRequestFilter
{
    unsigned char unknown00[10];
    unsigned short flags;
    unsigned char unknown0C[4];
    BSPathingRequestFilter();
    void Enable(unsigned short mask) { flags |= mask; }
};

struct BSPathingRequestLimits
{
    float radius = FLT_MAX;
    float height = FLT_MAX;
    void* context = nullptr;
    unsigned options = 4;

    ~BSPathingRequestLimits();
    void EnableOption(unsigned mask) { options |= mask; }
};

struct BSPathingRequestSettings
{
    void* data;
    unsigned char unknown08[0x18];
    BSPathingRequestSettings();
};

struct BSPathingRequestBase
{
    unsigned references = 0;
};

class BSPathingRequest : public BSPathingRequestBase
{
public:
    BSPathingRequest();
    virtual ~BSPathingRequest();

    BSPathingRequestStart start;
    BSPathingRequestGoal goal;
    BSPathingRequestTarget target;
    BSPathingRequestPoint direction;
    float distance;
    BSPathingRequestFilter filter;
    BSPathingRequestLimits limits;
    BSPathingRequestSettings settings;
    void* callback;
};
