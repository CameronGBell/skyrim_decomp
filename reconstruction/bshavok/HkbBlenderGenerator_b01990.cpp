// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xb01990 HkbBlenderGenerator_b01990::Update
// CI hash: 0xb01990 ?Update@HkbBlenderGenerator_b01990@@QEAAXPEBUContext_b01990@@M@Z
#include "HkbBlenderGenerator_b01990.h"

// Advances the blender generator's synchronized local time and marks the graph if resync is required.
void HkbBlenderGenerator_b01990::Update(const Context_b01990* a_ctx, float a_deltaTime)
{
    MonitorStream_b01990::AddTimerEvent(g_timerBeginName_b01990);

    BehaviorGraph_b01990* const graph = a_ctx->character->behaviorGraph;
    const void* node = this;
    if (cloneState == 2) {
        node = graph->GetTemplateNode(this);
    }

    const std::int32_t nodeIdx = graph->nodeToIndexMap->GetWithDefault(node, 0);
    ActiveNodeInfo_b01990* const nodes = graph->activeNodes->data;
    ActiveNodeInfo_b01990* info = &nodes[nodeIdx];
    if (info->hasSyncMaster != 0) {
        info = &nodes[info->syncMasterIndex];
    }

    float newTime = a_deltaTime + info->localTime;
    const float freq = info->syncFreq;
    info->localTime = newTime;
    if (freq != 0.0f) {
        const float period = 1.0f / freq;
        if (newTime > period) {
            newTime -= static_cast<float>(static_cast<std::int32_t>(newTime / period)) * period;
            info->localTime = newTime;
        }
    }

    if (UpdateInternal()) {
        a_ctx->character->behaviorGraph->MarkNeedsSync(true);
    }

    MonitorStream_b01990::AddTimerEvent(g_timerEndName_b01990);
}
