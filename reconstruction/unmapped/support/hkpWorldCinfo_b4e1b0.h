// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo_b4e1b0: EXE_RTTI STANDIN; hkpWorldCinfo, of which the merged headers do not type the members written here
// SetSolverType, a_type, unk10: GUESS(low)
// SolverType and its values, solverTau, solverDamp, solverIterations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject.h"

// The settings a physics world is made with.
class hkpWorldCinfo_b4e1b0 : public hkReferencedObject
{
public:
    // How many times the constraint solver runs, and how hard it pulls.
    enum SolverType : std::int32_t
    {
        kInvalid = 0,
        k2ItersSoft = 1,
        k2ItersMedium = 2,
        k2ItersHard = 3,
        k4ItersSoft = 4,
        k4ItersMedium = 5,
        k4ItersHard = 6,
        k8ItersSoft = 7,
        k8ItersMedium = 8,
        k8ItersHard = 9
    };

    void SetSolverType(SolverType a_type);  // compared: 0xb4e1b0

    std::uint64_t unk10[15];         // 10
    float         solverTau;         // 88
    float         solverDamp;        // 8C
    std::int32_t  solverIterations;  // 90
};
static_assert(offsetof(hkpWorldCinfo_b4e1b0, solverTau) == 0x88, "hkpWorldCinfo_b4e1b0::solverTau offset");
static_assert(offsetof(hkpWorldCinfo_b4e1b0, solverIterations) == 0x90, "hkpWorldCinfo_b4e1b0::solverIterations offset");
