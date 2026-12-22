// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPSysHavokUpdateModifier::Func38_140D077E0: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPSysHavokUpdateModifier, BSPSysHavokVector, x, y, z, BSPSysHavokBasis, rows, BSPSysHavokTransform, basis, position, BSPSysHavokBody, prefix, transform, BSPSysHavokData, bodies, BSPSysHavokParticle, velocity, tail, BSPSysHavokSystem, axes, gap, particles, speeds, unknown, data, BSPSysHavokSink, reserved, update, BSPSysHavokNext, slots, apply, BSPSysHavokDefaultBasis, BSPSysHavokZero, sink, next, prepare, operator=: GUESS(low)
#pragma once

struct BSPSysHavokVector
{
    float x, y, z;

    BSPSysHavokVector& operator=(const BSPSysHavokVector& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

struct BSPSysHavokBasis
{
    float rows[3][3];
};

extern const BSPSysHavokBasis BSPSysHavokDefaultBasis;
extern const BSPSysHavokVector BSPSysHavokZero;

struct BSPSysHavokTransform
{
    BSPSysHavokBasis basis;
    BSPSysHavokVector position;
};

struct BSPSysHavokBody
{
    unsigned char prefix[0x48];
    BSPSysHavokTransform transform;
};

struct BSPSysHavokData
{
    unsigned char prefix[0x118];
    BSPSysHavokBody** bodies;
};

struct BSPSysHavokParticle
{
    BSPSysHavokVector velocity;
    unsigned char tail[0x14];
};

struct BSPSysHavokSystem
{
    unsigned char prefix[0x58];
    BSPSysHavokVector* axes;
    unsigned char gap[0x30];
    BSPSysHavokParticle* particles;
    float* speeds;
    unsigned char unknown[8];
    BSPSysHavokData* data;
};

struct BSPSysHavokSink
{
    void (*reserved)();
    void (*update)(BSPSysHavokSink**, BSPSysHavokBody*, const BSPSysHavokVector*, const BSPSysHavokVector*);
};

struct BSPSysHavokNext
{
    void (*slots[38])();
    void (*apply)(BSPSysHavokNext**, BSPSysHavokSystem*, unsigned short, const BSPSysHavokVector*);
};

class BSPSysHavokUpdateModifier
{
public:
    void Func38_140D077E0(BSPSysHavokSystem*, unsigned short, const BSPSysHavokVector*);

private:
    void prepare(BSPSysHavokSystem*, unsigned short, const BSPSysHavokVector*);
    unsigned char prefix[0x48];
    BSPSysHavokSink** sink;
    BSPSysHavokNext** next;
};
