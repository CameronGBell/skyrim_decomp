// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x305860 DerivedTimeController::DerivedTimeController
// Adapted bodies: none
#include "NiTimeController_305860.h"

// Constructs a derived time controller with scalar parameters, ref-counted references, a transform copy, and a target.
DerivedTimeController::DerivedTimeController(const std::uint32_t&       a_field4C,
                                             ControllerRefObjA*         a_refA,
                                             ControllerRefObjB*         a_refB,
                                             const std::uint32_t&       a_field48,
                                             void*                      a_target,
                                             const ControllerTransform& a_transform) :
    NiTimeController(),
    field48(a_field48),
    field4C(a_field4C),
    refA(a_refA),
    refB(a_refB),
    transform(a_transform)
{
    SetTarget(a_target);
}
