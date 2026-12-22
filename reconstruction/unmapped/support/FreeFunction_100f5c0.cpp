// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x100f5c0 Function100f5c0
// Adapted bodies: none
// Function100f5c0, RequestDesc_100f5c0, TargetArg_100f5c0, GlobalSink_100f5c0, first_00, kind_04, third_08, extra_0c, handle_00, sub_08, vfn_00, vfn_01, vfn_02, vfn_03, vfn_04, vfn_05, vfn_06, vfn_07, vfn_08, g_sink_3330190: GUESS(low) STANDIN
#include "FreeFunction_100f5c0.h"

void Function100f5c0(void* a_unused, TargetArg_100f5c0* a_target, std::uint32_t a_first, void* a_unused4, std::uint32_t a_third)
{
    (void)a_unused;
    (void)a_unused4;
    RequestDesc_100f5c0 desc{};
    desc.first_00 = a_first;
    desc.kind_04 = 2u;
    desc.third_08 = a_third;
    g_sink_3330190->vfn_08(a_target->handle_00, &desc, &a_target->sub_08);
}
