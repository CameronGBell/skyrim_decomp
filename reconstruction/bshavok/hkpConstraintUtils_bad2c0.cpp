// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbad2c0 hkpConstraintUtils::GetConstraintMotors
// CI hash: 0xbad2c0 ?GetConstraintMotors@hkpConstraintUtils@@SAHPEBVhkpConstraintData@@AEAPEAVhkpConstraintMotor@@11@Z
// Adapted bodies: none
#include "hkpConstraintUtils_bad2c0.h"

// Only two kinds of constraints have motors; the others give an error.
std::int32_t hkpConstraintUtils::GetConstraintMotors(const hkpConstraintData* a_data, hkpConstraintMotor*& a_motor0, hkpConstraintMotor*& a_motor1, hkpConstraintMotor*& a_motor2)
{
    switch (a_data->GetType()) {
    case 2: {
        const hkpLimitedHingeConstraintData* hinge = static_cast<const hkpLimitedHingeConstraintData*>(a_data);
        a_motor0 = hinge->motor;
        a_motor1 = nullptr;
        a_motor2 = nullptr;
        break;
    }
    case 7: {
        const hkpRagdollConstraintData* ragdoll = static_cast<const hkpRagdollConstraintData*>(a_data);
        a_motor0 = ragdoll->GetTwistMotor();
        a_motor1 = ragdoll->GetConeMotor();
        a_motor2 = ragdoll->GetPlaneMotor();
        break;
    }
    default: {
        a_motor0 = a_motor1 = a_motor2 = nullptr;
        char        text[512];
        hkErrStream stream(text, sizeof(text));
        stream << g_noMotorsText;
        g_error->Message(1, 0xABBAE233, text, g_sourceFileName, 263);
        return 1;
    }
    }
    return 0;
}
