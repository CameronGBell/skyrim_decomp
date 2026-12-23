// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB class names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; the shape follows the matched 0x158ad50 (reconstruction/bsshader/BSImagespaceShaderISBlur_158ad50.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x158bfb0 BSImagespaceShaderISMinifyContrast::Function158bfb0
#include "BSImagespaceShaderISMinifyContrast_158bfb0.h"
#include <cstring>

// Fills a 0x30-byte constant buffer from source and binds it for both shader stages.
void BSImagespaceShaderISMinifyContrast::Function158bfb0(const void* source)
{
    if (unk1A1 != 0) {
        return;
    }

    Function1579120(0, 0, 0);
    void* buffer;
    void** handle = g_constantPool3331f40.Function10104f0(0xC, &buffer, 2);
    memcpy_s(buffer, 0x30, source, 0x30);
    if (*handle) {
        g_renderer3331f30->VFunc15(*handle, 0);
    }
    g_renderer3331f30->VFunc07(2, 1, handle);
    g_renderer3331f30->VFunc16(2, 1, handle);
}
