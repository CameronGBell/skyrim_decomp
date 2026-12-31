// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x5f4380
// 0x5f4380 Function5f4380
#include "FreeFunction_5f4380.h"

// Builds request data from a_input, invokes a_method on the global platform with OnResult_5f9ea0, and registers or reports error.
std::int64_t Function5f4380(Manager_5f4380* a_self, std::uint32_t a_code, const void* a_input, PlatformMethod_5f4380 a_method)
{
    if (GetSysUtil_1598ef0()->flag11F == 0u) {
        OnError_5f6f50(a_self, a_code, a_input, 0x30u);
        return -1;
    }

    RequestData_5f4380 data(a_input);
    const std::int64_t handle = (g_platform_31e0138->*a_method)(data, &OnResult_5f9ea0);
    if (handle != -1) {
        Register_5f72e0(&a_self->sub08, a_code, a_input, handle, a_input);
    } else {
        OnError_5f6f50(a_self, a_code, a_input, 2u);
    }

    return handle;
}
