// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xb1cdd0 hkbGeneratorTransitionEffect::UpdateSync
// Adapted bodies: none
#include "hkbGeneratorTransitionEffect_b1cdd0.h"

// Takes the length of the transition from its own generator, starts that generator's echo and places the generator that
// follows, then reports the timing of the transition's generator as not mirrored.
void hkbGeneratorTransitionEffect::UpdateSync(const hkbContext& a_context, NodeInfo& a_infoOut)
{
    hkbBehaviorGraph* const graph = a_context.character->behaviorGraph;
    const NodeInfo&         info = graph->GetNodeInfo(transitionGenerator);
    if (info.syncInfo.baseFrequency != 0.0f) {
        const float oldDuration = duration;
        duration = 1.0f / info.syncInfo.baseFrequency;
        if (oldDuration != 0.0f && oldDuration != duration) {
            const float scale = duration / oldDuration;
            timeInTransition *= scale;
            effectiveBlendInDuration *= scale;
            effectiveBlendOutDuration *= scale;
        }
    }

    if (justActivated) {
        justActivated = false;
        if (echoTransitionGenerator) {
            graph->PropagateToParents(duration - info.syncInfo.localTime, transitionGenerator);
        }
        Functionb1d080(*graph);
    }

    if (toGeneratorState == kStateStarting) {
        float blendIn;
        float blendOut;
        Functionb29ef0(blendIn, blendOut);

        // A looping following generator that is to start in step is moved so that the blend out ends as its cycle does.
        bool placed = false;
        if (blendOut > 0.0f) {
            const NodeInfo& toInfo = graph->GetNodeInfo(toGenerator);
            if (toInfo.syncInfo.baseFrequency != 0.0f && toInfo.syncInfo.isCyclic && syncToGeneratorStartTime) {
                const float toDuration = 1.0f / toInfo.syncInfo.baseFrequency - blendOut;
                const float localTime = toDuration > 0.0f ? toDuration : 0.0f;
                if (localTime != 0.0f) {
                    graph->Functionacdfe0(toGenerator, localTime);
                    placed = true;
                }
            }
        }
        if (placed) {
            toGeneratorState = kStateEchoed;
        } else {
            toGeneratorState = kStateActive;
            updateActiveNodes = true;
        }
    }

    hkString::memCpy(&a_infoOut.syncInfo, &info.syncInfo, sizeof(hkbGeneratorSyncInfo));
    a_infoOut.syncInfo.isMirrored = false;
}
