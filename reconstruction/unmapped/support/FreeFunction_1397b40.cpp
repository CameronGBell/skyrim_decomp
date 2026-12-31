// Source exposure: mixed (pinned image listing; project headers MemoryHooks.h and ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; reuses MemoryHooks.h and adapts SmallString_1397b40::Get from ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1397b40 Function1397b40
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: SmallString_1397b40::Get from InlineText::Get (unmapped/support/ServiceRequest.h, CC0-1.0).
#include "FreeFunction_1397b40.h"

// Handles an incoming notification frame, logging errors or dispatching typed payloads.
void Function1397b40(Handler_1397b40* a_self, const Frame_1397b40* a_frame)
{
    const std::uint64_t status = a_frame->status800;
    if (status == 0x200000000000BULL || status == 0x2000000000013ULL) {
        return;
    }

    if (status != 0u) {
        SmallString_1397b40 msg;
        a_self->OnInvalidFrame_1397680(
            a_frame->status800,
            msg.Format_139c0a0(
                g_fmtInvalidFrame_1397b40,
                GetErrorName_1326980(status),
                a_frame->statusText808.Get()).Get());
        return;
    }

    const std::uint16_t type = a_frame->type08;
    if (type == 0u) {
        const char* const msgStr = a_frame->message10.Get();
        if (a_frame->code0A == 10000u) {
            SmallString_1397b40 msg;
            a_self->LogNotif_13972d0(
                g_categoryNotif_1397b40,
                10000u,
                a_frame->status800,
                msg.Format_139c0a0(
                    g_fmtNotifError_1397b40,
                    static_cast<std::uint32_t>(a_frame->message10.size18),
                    msgStr,
                    a_frame->statusText808.Get()).Get());
        } else {
            SmallString_1397b40 msg;
            a_self->LogNotif_13972d0(
                g_categoryNotif_1397b40,
                a_frame->code0A,
                a_frame->status800,
                msg.Format_139c0a0(
                    g_fmtUnknownNotif_1397b40,
                    msgStr,
                    a_frame->statusText808.Get()).Get());
        }
    } else {
        const std::size_t len = a_frame->message10.size18;
        const char* data;
        std::size_t size;
        if (len != 0u) {
            data = a_frame->message10.Get();
            size = len;
        } else {
            data = nullptr;
            size = 0u;
        }
        const StringView_1397b40 payload{ data, size };
        a_self->Dispatch_1397090(type, a_frame->code0A, &payload);
    }
}
