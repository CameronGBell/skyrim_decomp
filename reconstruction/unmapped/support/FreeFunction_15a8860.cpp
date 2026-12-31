// Source exposure: mixed (the pinned image listing; the Windows SDK's public headers; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a8860 CapturePreviousContext
// CI hash: 0x15a8860 ?CapturePreviousContext@@YAXPEAUCaptureContextRecord@@@Z
// Adapted bodies: context lookup and unwind follow FreeFunction_15a87f0.cpp (this project, CC0-1.0).
#include "FreeFunction_15a8860.h"

// Captures the current registers, then unwinds up to two frames that have unwind data.
void CapturePreviousContext(CaptureContextRecord* a_context)
{
    RtlCaptureContext(a_context);

    // NOTE: original looks up the captured address again for the second frame instead of the unwound one.
    const std::uint64_t instruction = a_context->rip;
    for (int frame = 0; frame < 2; ++frame)
    {
        std::uint64_t imageBase;
        CaptureRuntimeFunction* const function = RtlLookupFunctionEntry(instruction, &imageBase, nullptr);
        if (!function)
        {
            break;
        }

        void* handlerData;
        std::uint64_t establisherFrame;
        RtlVirtualUnwind(
            0,
            imageBase,
            instruction,
            function,
            a_context,
            &handlerData,
            &establisherFrame,
            nullptr);
    }
}
