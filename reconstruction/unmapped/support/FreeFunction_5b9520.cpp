// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a Scaleform menu factory that sets TLS memory context 0x46, allocates and constructs a 0x68-byte multi-inherited menu object, loads its movie, and registers two event sinks.
// Function5b9520, Menu_5b9520: GUESS(low) STANDIN; original names unknown.
// g_tlsMemCtx, ScopedCtx_147420: from leaves/ScopedCtx_147420.h, labelled there.
// Adapted bodies: none
// 0x5b9520 Function5b9520

#include "FreeFunction_5b9520.h"

// Allocates and constructs a Menu_5b9520 under TLS memory context 0x46.
Menu_5b9520* Function5b9520() {
    ScopedCtx_147420 ctx(0x46u);
    return new Menu_5b9520();
}
