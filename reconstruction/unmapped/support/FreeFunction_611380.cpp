// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x611380 Function611380
// Adapted bodies: none.
#include "FreeFunction_611380.h"

// Verifies that every listed content entry matches its remote version, logging any mismatch.
std::uint32_t Function611380(void*)
{
    std::uint32_t     result = 1;
    EntryArray_611380 list;

    if (GetEntries_603f30(&list)) {
        for (std::uint32_t i = 0; i < list.size; ++i) {
            Entry_611380   item(list.Data()[i]);
            Version_611380 remoteVer(0);
            if (g_service_611380->Lookup(item.GetID(), &remoteVer)) {
                if (remoteVer.Compare(item.GetVersion())) {
                    FixedString_611380 msg;
                    FormatMessage_647570(item.GetID(), item.GetVersion(), g_formatStr_611380, &msg);
                    LogMessage_ec0250(msg.data);
                    result = 0;
                }
            }
        }
    }

    return result;
}
