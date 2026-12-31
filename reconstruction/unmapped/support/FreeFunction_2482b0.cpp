// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; merged MIT/CC0-1.0 headers bscore/AutoMemContext.h, bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h, ImageSpaceShaderParam_152ae10.h).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: ResizeConstantGroup2482b0 adapted from ImageSpaceShaderParam::ResizeConstantGroup in reconstruction/bsshader/ImageSpaceShaderParam_150b630.cpp:11 (MIT); NiRefObject2482b0 and NiPointer2482b0 adapted from reconstruction/gamebryo/nimain/NiPointer.h (MIT); AutoMemContext in AutoMemContext.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x2482b0 LocalMapCullingProcess2482b0::LocalMapCullingProcess2482b0

#include "FreeFunction_2482b0.h"

// Initializes the local-map culling process, allocates its shader accumulator, and sizes its pixel constant group.
LocalMapCullingProcess2482b0::LocalMapCullingProcess2482b0() :
    cullingProcess(nullptr),
    cullDesc(),
    localMapCamera(),
    shaderAccumulator(),
    shaderParam(),
    unk30350(nullptr),
    unk30358()
{
    shaderAccumulator = new BSShaderAccumulator2482b0(0x63);
    shaderAccumulator->renderMode = 0x12;
    cullDesc.accumulator = shaderAccumulator;
    cullDesc.cullMode = 3;
    cullDesc.camera = localMapCamera.camera.get();
    cullDesc.unk60 = false;
    ResizeConstantGroup2482b0(shaderParam, 0, 1);
}
