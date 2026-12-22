// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSNavmesh::sub_1410CFE60: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNavmesh, BSNavmeshPoint, BSNavmeshFilter, BSNavmeshCandidates, indices, gap, count, BSNavmeshLookup, find, BSNavmeshTriangle, edges, flags, BSNavmeshTolerance, BSNavmeshMeasure, prefix, triangles, unknown, lookup, BSNavmeshTestBit: GUESS(low)
#pragma once

struct BSNavmeshPoint;
struct BSNavmeshFilter;

struct BSNavmeshCandidates
{
    unsigned short* indices;
    unsigned char gap[8];
    unsigned count;
};

struct BSNavmeshLookup
{
    void find(const BSNavmeshPoint*, BSNavmeshCandidates**);
};

struct BSNavmeshTriangle
{
    unsigned short edges[6];
    unsigned flags;
};

constexpr float BSNavmeshTolerance = 40.0f;

constexpr bool BSNavmeshTestBit(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

class BSNavmesh
{
public:
    unsigned short sub_1410CFE60(const BSNavmeshPoint*, const BSNavmeshFilter*, float*);

private:
    bool BSNavmeshMeasure(unsigned short, const BSNavmeshPoint*, const BSNavmeshFilter*, float*);
    unsigned char prefix[0x28];
    BSNavmeshTriangle* triangles;
    unsigned char unknown[0x70];
    BSNavmeshLookup lookup;
};
