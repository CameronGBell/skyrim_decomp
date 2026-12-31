// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer, SaveRenderTargetToFile, RenderTargetData, texture, textureCopy, RTV, SRV, SRVCopy, UAV, RendererWindow, swapChain, RendererData, renderTargets, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveTextureToFile, g_currentRenderWindow, g_iidID3D11Texture2D, unknown00: GUESS(low)
// ID3D11DeviceContext, IDXGISwapChain, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT, D3D11Guid: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "IDXGISwapChain_100a4c0.h"
#include "ID3D11DeviceContext_100a4c0.h"

namespace BSGraphics
{
    struct RenderTargetData
    {
        ID3D11Texture2D*           texture;      // 00
        ID3D11Texture2D*           textureCopy;  // 08
        ID3D11RenderTargetView*    RTV;          // 10
        ID3D11ShaderResourceView*  SRV;          // 18
        ID3D11ShaderResourceView*  SRVCopy;      // 20
        ID3D11UnorderedAccessView* UAV;          // 28
    };
    static_assert(sizeof(RenderTargetData) == 0x30, "RenderTargetData size");

    struct RendererWindow
    {
        std::uint8_t    unknown00[0x18];  // 00
        IDXGISwapChain* swapChain;        // 18
    };
    static_assert(offsetof(RendererWindow, swapChain) == 0x18, "swapChain offset");

    struct RendererData
    {
        std::uint8_t     unknown00[0x0A48];  // 0000
        RenderTargetData renderTargets[114]; // 0A48
    };
    static_assert(offsetof(RendererData, renderTargets) == 0x0A48, "renderTargets offset");

    extern RendererWindow* g_currentRenderWindow;
    extern const D3D11Guid      g_iidID3D11Texture2D;

    void SaveTextureToFile(ID3D11Texture2D* a_texture, const char* a_filePath, std::uint32_t a_textureFileFormat);

    class Renderer
    {
    public:
        void SaveRenderTargetToFile(std::uint32_t a_renderTarget, const char* a_filePath, std::uint32_t a_textureFileFormat);

        std::uint8_t unknown00[0x10];  // 00
        RendererData data;             // 10
    };
    static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");
}
