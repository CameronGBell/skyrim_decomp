// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb2ab00 hkbBehaviorGraph::CreateStringData
// CI hash: 0xb2ab00 ?CreateStringData@hkbBehaviorGraph@@QEAAXXZ
// Adapted bodies: none
#include "hkbBehaviorGraph_b2ab00.h"

// Makes sure that the graph has data, and that the data has a table of names.
void hkbBehaviorGraph::CreateStringData()
{
    hkbBehaviorGraphData* graphData = data;
    if (!graphData) {
        graphData = new hkbBehaviorGraphData();
        SetData(graphData);
        graphData->RemoveReference();
    }
    if (!graphData->stringData) {
        hkbBehaviorGraphStringData* strings = new hkbBehaviorGraphStringData;
        graphData->SetStringData(strings);
        strings->RemoveReference();
    }
}
