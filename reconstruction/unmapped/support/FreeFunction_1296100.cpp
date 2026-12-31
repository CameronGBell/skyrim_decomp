// Source exposure: mixed (the pinned image listing; through Callback.h, the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x1296100
// 0x1296100 Function1296100
#include "FreeFunction_1296100.h"

// Builds request parameters and a response callback wrapping a_input, then forwards them to SendRequest_12ef760.
Proxy_1296100 Function1296100(const void* a_session, const RequestInput_1296100* a_input)
{
    Params_1296100 params;
    params.session00 = a_session;
    params.target10 = a_input->target00;
    params.content18 = a_input->content08;
    params.extra08 = a_input->extra20;

    return SendRequest_12ef760(params, FileCallback_1296100(ClosureCapture_1296100{ a_input }, &CleanupClosure_1295f70));
}
