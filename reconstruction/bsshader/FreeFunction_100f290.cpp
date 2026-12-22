// CI hash: 0x100f290 ?Function100f290@@YAXPEAXPEBURenderTarget100f290@@PEAI222@Z
// Source exposure: mixed (the pinned image listing; community declarations for member names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x100f290 Function100f290
#include "FreeFunction_100f290.h"

// Reads the size of the texture behind a render target's view.
void Function100f290(void* a_unused, const RenderTarget100f290* a_target, std::uint32_t* a_width, std::uint32_t* a_height,
                     std::uint32_t* a_mipLevels, std::uint32_t* a_arraySize)
{
    if (a_target->view)
    {
        ID3D11Texture2D* texture;
        a_target->view->GetResource(&texture);
        D3D11_TEXTURE2D_DESC desc;
        texture->GetDesc(&desc);
        *a_width = desc.Width;
        *a_height = desc.Height;
        *a_mipLevels = desc.MipLevels;
        *a_arraySize = desc.ArraySize;
        texture->Release();
    }
}
