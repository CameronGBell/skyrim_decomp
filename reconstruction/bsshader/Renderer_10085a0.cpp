// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; names from the 2013 linker map symbol file, through bsscript/BSTScatterTableBase_9bb380.h).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10085a0 BSGraphics::Renderer::Shutdown
// CI hash: 0x10085a0 ?Shutdown@Renderer@BSGraphics@@QEAAXXZ
// Adapted bodies: InputLayoutMap::ReleaseAll (in the header) follows ClearEachImpl of the merged bsscript/BSTScatterTableBase_9bb380.h; Shutdown itself: none
#include "Renderer_10085a0.h"

namespace BSGraphics
{
    // Releases every device object the renderer made, then its windows, the device and the window class.
    void Renderer::Shutdown()
    {
        Function1011dc0();

        for (std::uint32_t i = 0; i < 64; ++i) {
            if (g_occlusionQueries[i]) {
                g_occlusionQueries[i]->Release();
            }
        }

        g_rendererContext->ClearState();
        g_rendererContext->Flush();

        for (std::uint32_t i = 0; i < 3; ++i) {
            g_dynamicBufferQueries[i]->Release();
            g_dynamicBuffers[i]->Release();
        }
        g_particleIndexBuffer->Release();
        g_stripParticleIndexBuffer->Release();
        if (g_particleInputLayout) {
            g_particleInputLayout->Release();
        }
        if (g_stripParticleInputLayout) {
            g_stripParticleInputLayout->Release();
        }

        Function102bb40();

        for (std::uint32_t i = 0; i < 4; ++i) {
            g_sharedConstantBuffers[i]->Release();
        }
        for (std::uint32_t i = 1; i < 20; ++i) {
            g_constantBuffers3331ab0[i]->Release();
        }
        for (std::uint32_t i = 1; i < 10; ++i) {
            g_constantBuffers3331b50[i]->Release();
        }
        for (std::uint32_t i = 1; i < 28; ++i) {
            g_constantBuffers3331ba0[i]->Release();
        }
        for (std::uint32_t i = 1; i < 20; ++i) {
            g_constantBuffers3331c80[i]->Release();
        }
        for (std::uint32_t i = 1; i < 20; ++i) {
            g_constantBuffers3331d20[i]->Release();
        }
        for (std::uint32_t i = 1; i < 40; ++i) {
            g_constantBuffers3331dc0[i]->Release();
        }
        g_perFramePSBuffer->Release();
        if (g_computeConstantBuffer) {
            g_computeConstantBuffer->Release();
            g_computeConstantBuffer = nullptr;
        }
        if (g_perFrameBuffer) {
            g_perFrameBuffer->Release();
            g_perFrameBuffer = nullptr;
        }
        if (g_constantBuffer3331f10) {
            g_constantBuffer3331f10->Release();
            g_constantBuffer3331f10 = nullptr;
        }

        g_inputLayoutMap.RemoveIf(UnusedLayout());
        g_inputLayoutMap.ReleaseAll();

        for (std::uint32_t i = 0; i < 116; ++i) {
            RenderTargetData& target = data.renderTargets[i];
            if (target.RTV) {
                target.RTV->Release();
                if (target.SRV) {
                    target.SRV->Release();
                }
                if (target.texture) {
                    target.texture->Release();
                }
                if (target.UAV) {
                    target.UAV->Release();
                }
                if (target.textureCopy) {
                    target.textureCopy->Release();
                    if (target.SRVCopy) {
                        target.SRVCopy->Release();
                    }
                }
            }
        }

        for (std::uint32_t i = 0; i < 12; ++i) {
            DepthStencilData& target = data.depthStencils[i];
            if (target.texture) {
                target.texture->Release();
                target.texture = nullptr;
            }
            if (target.depthSRV) {
                target.depthSRV->Release();
                target.depthSRV = nullptr;
            }
            if (target.stencilSRV) {
                target.stencilSRV->Release();
                target.stencilSRV = nullptr;
            }
            for (std::uint32_t j = 0; j < 8; ++j) {
                if (target.views[j]) {
                    target.views[j]->Release();
                    target.views[j] = nullptr;
                }
                if (target.readOnlyViews[j]) {
                    target.readOnlyViews[j]->Release();
                    target.readOnlyViews[j] = nullptr;
                }
            }
        }

        for (std::uint32_t i = 0; i < 3; ++i) {
            Texture3DTargetData& target = data.texture3DRenderTargets[i];
            if (target.texture) {
                if (target.UAV) {
                    target.UAV->Release();
                }
                if (target.SRV) {
                    target.SRV->Release();
                }
                target.texture->Release();
            }
            target.UAV = nullptr;
            target.SRV = nullptr;
            target.texture = nullptr;
            target.unknown18 = 0;
        }

        for (std::uint32_t i = 0; i < 1; ++i) {
            CubemapRenderTargetData& target = data.cubemapRenderTargets[i];
            if (target.texture) {
                for (std::uint32_t side = 0; side < 6; ++side) {
                    if (target.cubeSideRTV[side]) {
                        target.cubeSideRTV[side]->Release();
                    }
                }
                if (target.SRV) {
                    target.SRV->Release();
                }
                target.texture->Release();
            }
        }

        g_rendererContext->ClearState();
        g_rendererContext->Flush();

        // NOTE: original releases the context twice in a row.
        data.context->Release();
        data.context->Release();
        g_output->Release();
        g_output = nullptr;

        for (std::uint32_t i = 0; i < 32; ++i) {
            RendererWindow& window = data.renderWindows[i];
            if (window.swapChain) {
                window.swapChain->SetFullscreenState(0, nullptr);
                window.swapChain->Release();
                window.swapChain = nullptr;
                DestroyWindow(window.hWnd);
            }
        }

        // NOTE: original releases the device twice, before and after the report of the objects still alive.
        data.forwarder->Release();
        if (g_debugDevice) {
            ID3D11Debug* debug = nullptr;
            if (data.forwarder->QueryInterface(g_iidID3D11Debug, reinterpret_cast<void**>(&debug)) >= 0) {
                debug->ReportLiveDeviceObjects(kReportDetail);
                debug->Release();
            }
        }
        data.forwarder->Release();

        UnregisterClassA(data.className, data.hInstance);
    }
}
