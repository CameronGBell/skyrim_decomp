// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x1463b30 WebSocketJob1463b30::Event_04
// CI hash: 0x1463b30 ?Event_04@WebSocketJob1463b30@@UEAAXXZ
// Adapted bodies: none
#include "WebSocketJob1463b30.h"

// Terminates the job when the listener interface asks for it.
void WebSocketJob1463b30::Event_04()
{
    Terminate();
}
