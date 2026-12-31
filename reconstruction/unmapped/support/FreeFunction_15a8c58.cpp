// Source exposure: mixed (the pinned image listing; the Windows SDK's public headers; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a8c58 IsManagedApp
// CI hash: 0x15a8c58 ?IsManagedApp@@YA_NXZ
// Adapted bodies: none.
#include "FreeFunction_15a8c58.h"

// Tells whether the running executable is a 64-bit image with a .NET runtime header.
bool IsManagedApp()
{
    const DosHeader* const dosHeader = reinterpret_cast<const DosHeader*>(GetModuleHandleW(nullptr));
    if (!dosHeader || dosHeader->magic != kDosSignature)
    {
        return false;
    }

    const PeHeader* const ntHeaders = reinterpret_cast<const PeHeader*>(
        reinterpret_cast<const char*>(dosHeader) + dosHeader->peOffset);
    if (ntHeaders->signature != kPeSignature)
    {
        return false;
    }

    const OptionalHeader64& optionalHeader = ntHeaders->optional;
    if (optionalHeader.magic != kPe64)
    {
        return false;
    }

    if (optionalHeader.count <= kClrDirectory)
    {
        return false;
    }

    if (optionalHeader.directories[kClrDirectory].address == 0)
    {
        return false;
    }

    return true;
}
