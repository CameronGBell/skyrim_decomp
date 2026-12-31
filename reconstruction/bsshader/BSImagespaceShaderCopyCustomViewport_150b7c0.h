// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSImagespaceShaderCopyCustomViewport::Function150b7c0: GUESS(low); the name comes from the inventory
// ViewportRect, ViewportState, ViewportState::Function101cd00, g_viewportState: STANDIN GUESS(low); names made up for the callee and the global
// x, y, z, w: GUESS(low)
// kDefaultViewport, in the .cpp of this unit: GUESS(low); its values are not read from the listing
// BSImagespaceShader, Function1564d90: from reconstruction/bsshader/BSImagespaceShader_14f43e0.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>

#include "BSImagespaceShader_14f43e0.h"

struct ViewportRect
{
    float x;
    float y;
    float z;
    float w;
};

class ViewportState
{
public:
    void Function101cd00(const ViewportRect* a_rect);  // callee at 0x101cd00, not compared
};
extern ViewportState g_viewportState;

class BSImagespaceShaderCopyCustomViewport : public BSImagespaceShader
{
public:
    BSImagespaceShaderCopyCustomViewport();  // defined in ImageSpaceManager_14eee10.h
    ~BSImagespaceShaderCopyCustomViewport() override;  // declared only
    void Function150b7c0();  // compared: 0x150b7c0

    ViewportRect viewport;  // 1A8
};
static_assert(sizeof(BSImagespaceShaderCopyCustomViewport) == 0x1B8, "BSImagespaceShaderCopyCustomViewport size");
static_assert(offsetof(BSImagespaceShaderCopyCustomViewport, viewport) == 0x1a8, "viewport offset");
