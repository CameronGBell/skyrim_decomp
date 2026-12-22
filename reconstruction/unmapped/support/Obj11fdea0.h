// Source exposure: mixed (CrashLogger PDB type headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the vector types come from the CrashLogger PDB headers.
// SPDX-License-Identifier: CC0-1.0
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// Obj11fdea0, Obj11fdea0::Function11fdea0, ScoredPoint11fdea0, ScoredPoint11fdea0::score, ScoredPoint11fdea0::point: GUESS(low)
// ScoredPointSource11fdea0, Unk_00, GetFirst, GetNext, a_source, a_point, a_item: GUESS(low)
#pragma once

#include "../../generated/crashlogger_pdb/types/NiPoint3.h"

// A candidate point with its score.
struct ScoredPoint11fdea0
{
    // Starts with a zero score at the origin.
    ScoredPoint11fdea0() : score(0.0f), point() {}

    float score;     // 00
    NiPoint3 point;  // 04
};

// Hands out scored points one at a time; each call returns false when there are no more.
class ScoredPointSource11fdea0
{
public:
    virtual void Unk_00() = 0;                                // 00
    virtual bool GetFirst(ScoredPoint11fdea0& a_item) = 0;    // 08
    virtual bool GetNext(ScoredPoint11fdea0& a_item) = 0;     // 10
};

// The owner is not identified; the function reads nothing from it.
class Obj11fdea0
{
public:
    // Finds the best scored point of a source; true when its score is positive.
    bool Function11fdea0(ScoredPointSource11fdea0* a_source, NiPoint3& a_point);
};
