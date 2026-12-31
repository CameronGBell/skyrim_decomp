// Source exposure: mixed (pinned image listing; StdAllocator from unmapped/support/StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13283c0 Request_13283c0::~Request_13283c0
// CI hash: 0x13283c0 ??1Request_13283c0@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_13283c0.h"

// Closes the connection and tears down callbacks, headers, URL, and optional text fields.
Request_13283c0::~Request_13283c0()
{
    CloseConnection_13d2d70(&connection178);
}
