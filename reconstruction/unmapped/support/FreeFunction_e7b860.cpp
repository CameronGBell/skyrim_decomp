// Source exposure: mixed (the pinned image listing; PadMotionFilter_e7bba0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe7b860 Functione7b860
// Adapted bodies: none.
#include "FreeFunction_e7b860.h"

// Reads the current gamepad state for a_handle into a_data under the pad lock.
std::int32_t Functione7b860(std::int32_t a_handle, PadState_e7b860* a_data)
{
    if (!g_isStarted32768f6) {
        return kPadNotStarted;
    }
    if (!a_data) {
        return kPadBadParam_e7b860;
    }
    if (Lockea4a00() != 0) {
        return kPadFailed;
    }
    if (CheckHandleea3c80(a_handle) < 0) {
        Unlockea4a30();
        return kPadBadHandle;
    }

    InitPadState_e7b090(a_data);

    PadDevice_e7b860* device;
    if (ReadDevice_ea4380(a_handle, &device, true) == 0) {
        std::uint32_t filter;
        GetMotionFilterea4b80(a_handle, &filter);
        if (device->report) {
            if (CheckButtonMask_ea5f30()) {
                a_data->buttons = device->report->buttons;
            } else {
                a_data->buttons = device->report->buttons & 0xFFFEFFFEu;
            }

            a_data->leftStickX = device->report->leftStickX;
            a_data->leftStickY = device->report->leftStickY;
            a_data->rightStickX = device->report->rightStickX;
            a_data->rightStickY = device->report->rightStickY;
            a_data->analogR2 = device->report->analogR2;
            a_data->analogL2 = device->report->analogL2;

            if (device->motionReady == 1 && (filter & 8u) != 0) {
                a_data->orientation = device->report->orientation;
                a_data->angularVelocity.x = device->report->angularVelocity.x;
                a_data->angularVelocity.y = device->report->angularVelocity.y;
                a_data->angularVelocity.z = device->report->angularVelocity.z;
                a_data->acceleration.x = device->report->acceleration.x;
                a_data->acceleration.y = device->report->acceleration.y;
                a_data->acceleration.z = device->report->acceleration.z;
            } else {
                ResetOrientation_ea4bd0(&a_data->orientation);
                ResetAngularVelocity_ea4bb0(&a_data->angularVelocity);
                ResetAcceleration_ea4bc0(&a_data->acceleration);
            }

            a_data->connected = 1;
            a_data->connectedCount = device->connectedCount;
            a_data->timestamp = device->report->timestamp;

            const PadReport_e7b860* const touchReport = device->report;
            a_data->touchNum = touchReport->touchNum > 2 ? 2 : touchReport->touchNum;
            for (std::int32_t i = 0; i < touchReport->touchNum; ++i) {
                a_data->touch[i].x = touchReport->touch[i].x;
                a_data->touch[i].y = touchReport->touch[i].y;
                a_data->touch[i].id = touchReport->touch[i].id;
            }
        }
    }

    Unlockea4a30();
    return kPadOk;
}
