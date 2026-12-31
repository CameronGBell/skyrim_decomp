// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5aab80 Function5aab80
// Adapted bodies: none
#include "FreeFunction_5aab80.h"

// Parses an input's request metadata, submits either the request or raw path, and notifies listeners.
void Function5aab80(Input_5aab80* a_input)
{
    Request_5aab80 request;
    ParseRequest_5aab80(a_input->m_name, request);

    std::int32_t status;
    if (IsValidRequest_5aab80(request)) {
        status = g_manager_5aab80->SubmitRequest(request, false);
    } else {
        status = g_manager_5aab80->SubmitPath(a_input->m_path.c_str());
    }

    std::int32_t code;
    if (status == 0) {
        code = 0;
        if (g_notifier_5aab80) {
            g_notifier_5aab80->Notify();
        }
    } else {
        code = -8;
    }

    Input_5aab80* arg = a_input;
    std::vector<Input_5aab80*> args;
    args.push_back(arg);
    Submit_5aab80(7, args, code);
}
