// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations).
// Code origin: original reconstruction; the body follows the matched deleting form in unmapped/support/MessageHandler_fdd250.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0xfdc970 MessageHandler::~MessageHandler
// CI hash: 0xfdc970 ??1MessageHandler@@UEAA@XZ
// Adapted bodies: MessageHandler::~MessageHandler, from reconstruction/unmapped/support/MessageHandler_fdd250.cpp (CC0-1.0).
#include "MessageHandler_fdc970.h"

// Clears the global handler pointers that reference this object, then destroys the entries and base.
MessageHandler::~MessageHandler()
{
    if (gPrimaryMessageHandler == this) {
        gPrimaryMessageHandler = nullptr;
    }
    if (gSecondaryMessageHandler == this) {
        gSecondaryMessageHandler = nullptr;
    }
}
