// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59a5e0 Function59a5e0
// Adapted bodies: none.
#include "FreeFunction_59a5e0.h"

// Reads a message from a shared connection, dispatches or reports errors by status code, and returns whether to continue.
bool Function59a5e0(std::shared_ptr<void> conn)
{
    Msg_59a5e0 msg;
    std::uint32_t outFlags;
    const std::int32_t status = ReadMessage_59a2f0(conn, &msg, &outFlags);
    switch (status) {
    case 0: {
        const std::int64_t index = FindField_597320(&msg, 0xFEu, 0x101u);
        if (index != -1) {
            ResultBuf_59a5e0 buf;
            ResultBuf_59a5e0* res = BuildResult_584b00(&buf, &msg);
            res->Dispatch_5988a0(index);
        } else if (g_handler_59a5e0 != nullptr) {
            OnMissingField_5985d0();
            NotifyHandler_57f5d0(g_handler_59a5e0, 2u);
        }
        break;
    }
    case -1:
        return false;
    case -2:
    case -3:
        if (g_altHandler_59a5e0 != nullptr) {
            OnErrorAlt_598f10();
        } else {
            OnErrorDefault_598cd0(-11);
        }
        ReportCode_598760(0x19u, -1);
        break;
    default:
        break;
    }
    return true;
}
