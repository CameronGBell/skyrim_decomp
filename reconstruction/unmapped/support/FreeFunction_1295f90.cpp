// Source exposure: mixed (the pinned image listing; through Callback.h and TextPair1293bc0.h, the executable's run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x1295f90
// 0x1295f90 Function1295f90
#include "FreeFunction_1295f90.h"

// Builds request parameters and a response callback wrapping a_input, then forwards them to SendRequest_12ef760.
Proxy_1295f90 Function1295f90(const void* a_session, const RequestInput_1295f90* a_input)
{
    Params_1295f90 params;
    params.session00 = a_session;
    params.target10 = a_input->target18;
    params.content18 = a_input->content20;
    params.extra08 = a_input->extra38;

    return SendRequest_12ef760(params, FileCallback_1295f90(ClosureCapture_1295f90{ a_input }, &CleanupClosure_1295f60));
}
