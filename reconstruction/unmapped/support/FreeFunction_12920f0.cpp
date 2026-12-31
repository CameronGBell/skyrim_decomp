// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12920f0 Function12920f0
// Adapted bodies: none
#include "FreeFunction_12920f0.h"

// Executes a download request and copies its status, result string, and trailing 64-bit output value to the caller.
void Function12920f0(
    const void*     a_arg1,
    const void*     a_arg2,
    Result_12920f0* a_outResult,
    String_12920f0* a_outStr,
    std::uint64_t*  a_outVal)
{
    DownloadDerived_12920f0 dl;
    dl.Set_1294d80(a_arg1);
    dl.Run_1296550(a_arg2);

    {
        Status_12920f0 status(dl.status40);
        a_outResult->code00 = status.code00;
        a_outResult->msg08 = status.msg08;
    }

    *a_outStr = dl.str58;
    *a_outVal = dl.val68;
}
