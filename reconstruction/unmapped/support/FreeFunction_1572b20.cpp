// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1572b20 CreateOrientedBox1572b20
// CI hash: 0x1572b20 ?CreateOrientedBox1572b20@@YAXPEAXAEBUNiPoint3@@1MM00@Z
// Adapted bodies: none.
#include "FreeFunction_1572b20.h"

// Builds a box from the given values around the shared zero point.
void CreateOrientedBox1572b20(void* a_target, const NiPoint3& a_start, const NiPoint3& a_end, float a_unk20, float a_unk24, void* a_arg3,
    void* a_arg4)
{
    BSOrientedBoxConstructor box(a_start, a_end, a_unk20, a_unk24);
    BuildShape1572fd0(a_target, &box, g_zeroPoint331c458, a_arg3, a_arg4);
}
