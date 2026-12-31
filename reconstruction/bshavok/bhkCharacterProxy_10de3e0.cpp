// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10de3e0 bhkCharacterProxy::LinkObject
// CI hash: 0x10de3e0 ?LinkObject@bhkCharacterProxy@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkCharacterProxy_10de3e0.h"

// Now the phantom is known.
void bhkCharacterProxy::LinkObject(NiStream& a_stream)
{
    bhkShapePhantom* phantom = a_stream.GetObjectFromLinkID();
    ProxyCinfo*      cinfo = GetProxyCinfo();
    if (phantom) {
        cinfo->phantom = phantom->object;
    }
    bhkSerializable::LinkObject(a_stream);
}
