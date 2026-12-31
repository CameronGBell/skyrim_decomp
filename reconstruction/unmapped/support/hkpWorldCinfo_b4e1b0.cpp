// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb4e1b0 hkpWorldCinfo_b4e1b0::SetSolverType
// CI hash: 0xb4e1b0 ?SetSolverType@hkpWorldCinfo_b4e1b0@@QEAAXW4SolverType@1@@Z
// Adapted bodies: none
#include "hkpWorldCinfo_b4e1b0.h"

// Sets the three solver settings from one of the prepared kinds. An unknown kind changes nothing.
void hkpWorldCinfo_b4e1b0::SetSolverType(SolverType a_type)
{
    switch (a_type) {
    case k2ItersSoft:
        solverTau = 0.3f;
        solverDamp = 0.9f;
        solverIterations = 2;
        break;
    case k2ItersMedium:
        solverTau = 0.6f;
        solverDamp = 1.0f;
        solverIterations = 2;
        break;
    case k2ItersHard:
        solverTau = 0.9f;
        solverDamp = 1.1f;
        solverIterations = 2;
        break;
    case k4ItersSoft:
        solverTau = 0.3f;
        solverDamp = 0.9f;
        solverIterations = 4;
        break;
    case k4ItersMedium:
        solverTau = 0.6f;
        solverDamp = 1.0f;
        solverIterations = 4;
        break;
    case k4ItersHard:
        solverTau = 0.9f;
        solverDamp = 1.1f;
        solverIterations = 4;
        break;
    case k8ItersSoft:
        solverTau = 0.3f;
        solverDamp = 0.9f;
        solverIterations = 8;
        break;
    case k8ItersMedium:
        solverTau = 0.6f;
        solverDamp = 1.0f;
        solverIterations = 8;
        break;
    case k8ItersHard:
        solverTau = 0.9f;
        solverDamp = 1.1f;
        solverIterations = 8;
        break;
    default:
        break;
    }
}
