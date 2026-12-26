// Source exposure: mixed (the pinned image listing; CrashLogger PDB size hint only).
// Code origin: original reconstruction from the pinned image listing; standard std::function and std::unique_ptr from compiler headers.
// SPDX-License-Identifier: CC0-1.0
// 0x12b2880 AsyncRequest_12b2880::operator=
// CI hash: 0x12b2880 ??4AsyncRequest_12b2880@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "FreeFunction_12b2880.h"

// Move-assigns the request base, callback, handles, owned payload, and both string members.
AsyncRequest_12b2880& AsyncRequest_12b2880::operator=(AsyncRequest_12b2880&& a_rhs)
{
    if (this != &a_rhs) {
        RequestBase_12b2880::operator=(std::move(a_rhs));
        callback = std::move(a_rhs.callback);
        handle88 = std::move(a_rhs.handle88);
        pair90 = std::move(a_rhs.pair90);
        payloadA0 = std::move(a_rhs.payloadA0);
        textA8 = a_rhs.textA8;
        textB8 = a_rhs.textB8;
    }
    return *this;
}
