// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original minimal opaque ABI declarations from observed slot 14; original project-source reuse; Renderer_100e410.cpp and Renderer_100e480.cpp Map spelling (CC0-1.0)
// ID3D11DeviceContext, ID3D11Resource, D3D11_MAP, D3D11_MAPPED_SUBRESOURCE, Map: GUESS(low) STANDIN; opaque ABI declarations
// SPDX-License-Identifier: CC0-1.0
// Renderer, Function100e4f0, rendererContext: GUESS(low) STANDIN; observed context Map call
#pragma once
#include "ID3D11DeviceContext_100e410.h"


class Renderer
{
public:
    bool Function100e4f0(ID3D11Resource** resource, D3D11_MAP mode,
                        D3D11_MAPPED_SUBRESOURCE* mapped);
};
