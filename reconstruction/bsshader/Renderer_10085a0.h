// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; names from the 2013 linker map symbol file, through bsscript/BSTScatterTableBase_9bb380.h, whose scatter table this one follows).
// Code origin: original reconstruction from the pinned image listing and community headers; InputLayoutMap::ReleaseAll follows ClearEachImpl of the merged bsscript/BSTScatterTableBase_9bb380.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer: CRASHLOGGER_PDB(59818@2026.10.24)
// RendererWindow, RenderTargetData, DepthStencilData, CubemapRenderTargetData, RendererData, hWnd, windowX, windowY, windowWidth, windowHeight, swapChain, renderView, resourceView, texture, textureCopy, RTV, SRV, SRVCopy, UAV, views, readOnlyViews, depthSRV, stencilSRV, cubeSideRTV, forwarder, context, renderWindows, renderTargets, depthStencils, cubemapRenderTargets, texture3DRenderTargets, clearColor, clearStencil, lock, className, hInstance, data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUnknown, IDXGISwapChain, IDXGIOutput, ID3D11Texture2D, ID3D11Texture3D, ID3D11Buffer, ID3D11Query, ID3D11InputLayout, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11DepthStencilView, ID3D11UnorderedAccessView, ID3D11Device, ID3D11DeviceContext, ID3D11Debug, D3D11Guid, ReportLiveDeviceObjects, DestroyWindow, UnregisterClassA: GUESS(low) STANDIN; partial views of the platform's public interfaces
// Texture3DTargetData, InputLayoutEntry, InputLayoutMap, UnusedLayout, RemoveIf, ReleaseAll, CriticalSectionStorage, kReportDetail, key, value, next, unknown00, unknown14, unknown18, unknown20, capacity, freeCount, lastFree, sentinel, entries, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, resourceViewCopy, unorderedAccessView, UnknownSlot<number>, a_<parameters>: GUESS(low)
// g_rendererContext, g_occlusionQueries, g_dynamicBuffers, g_dynamicBufferQueries, g_particleIndexBuffer, g_stripParticleIndexBuffer, g_particleInputLayout, g_stripParticleInputLayout, g_inputLayoutMap, g_perFramePSBuffer, g_perFrameBuffer, g_computeConstantBuffer: GUESS(low); most as in the merged bsshader/Renderer_100c980.h, Renderer_100cc20.h, Renderer_100c560.h, Renderer_10107b0.h and Renderer_100f4e0.h
// g_sharedConstantBuffers, g_constantBuffers<address>, g_constantBuffer3331f10, g_output, g_debugDevice, g_iidID3D11Debug, Function1011dc0, Function102bb40: GUESS(low)
// ClearState, Flush, QueryInterface, Release, SetFullscreenState, Shutdown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "D3D11Guid_10085a0.h"

struct IUnknown
{
    virtual long          QueryInterface(const D3D11Guid& a_riid, void** a_object) = 0;  // 00
    virtual void          UnknownSlot1() = 0;
    virtual std::uint32_t Release() = 0;  // 02
};

struct IDXGIOutput : IUnknown {};
struct ID3D11Texture2D : IUnknown {};
struct ID3D11Texture3D : IUnknown {};
struct ID3D11Buffer : IUnknown {};
struct ID3D11Query : IUnknown {};
struct ID3D11InputLayout : IUnknown {};
struct ID3D11RenderTargetView : IUnknown {};
struct ID3D11ShaderResourceView : IUnknown {};
struct ID3D11DepthStencilView : IUnknown {};
struct ID3D11UnorderedAccessView : IUnknown {};
struct ID3D11Device : IUnknown {};

struct IDXGISwapChain : IUnknown
{
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual long SetFullscreenState(std::int32_t a_fullscreen, IDXGIOutput* a_target) = 0;  // 10
};

struct ID3D11Debug : IUnknown
{
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual long ReportLiveDeviceObjects(std::uint32_t a_flags) = 0;  // 10
};

// Partial view of the device context: the functions before the ones that are used are named by their number.
struct ID3D11DeviceContext : IUnknown
{
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void UnknownSlot7() = 0;
    virtual void UnknownSlot8() = 0;
    virtual void UnknownSlot9() = 0;
    virtual void UnknownSlot10() = 0;
    virtual void UnknownSlot11() = 0;
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void UnknownSlot15() = 0;
    virtual void UnknownSlot16() = 0;
    virtual void UnknownSlot17() = 0;
    virtual void UnknownSlot18() = 0;
    virtual void UnknownSlot19() = 0;
    virtual void UnknownSlot20() = 0;
    virtual void UnknownSlot21() = 0;
    virtual void UnknownSlot22() = 0;
    virtual void UnknownSlot23() = 0;
    virtual void UnknownSlot24() = 0;
    virtual void UnknownSlot25() = 0;
    virtual void UnknownSlot26() = 0;
    virtual void UnknownSlot27() = 0;
    virtual void UnknownSlot28() = 0;
    virtual void UnknownSlot29() = 0;
    virtual void UnknownSlot30() = 0;
    virtual void UnknownSlot31() = 0;
    virtual void UnknownSlot32() = 0;
    virtual void UnknownSlot33() = 0;
    virtual void UnknownSlot34() = 0;
    virtual void UnknownSlot35() = 0;
    virtual void UnknownSlot36() = 0;
    virtual void UnknownSlot37() = 0;
    virtual void UnknownSlot38() = 0;
    virtual void UnknownSlot39() = 0;
    virtual void UnknownSlot40() = 0;
    virtual void UnknownSlot41() = 0;
    virtual void UnknownSlot42() = 0;
    virtual void UnknownSlot43() = 0;
    virtual void UnknownSlot44() = 0;
    virtual void UnknownSlot45() = 0;
    virtual void UnknownSlot46() = 0;
    virtual void UnknownSlot47() = 0;
    virtual void UnknownSlot48() = 0;
    virtual void UnknownSlot49() = 0;
    virtual void UnknownSlot50() = 0;
    virtual void UnknownSlot51() = 0;
    virtual void UnknownSlot52() = 0;
    virtual void UnknownSlot53() = 0;
    virtual void UnknownSlot54() = 0;
    virtual void UnknownSlot55() = 0;
    virtual void UnknownSlot56() = 0;
    virtual void UnknownSlot57() = 0;
    virtual void UnknownSlot58() = 0;
    virtual void UnknownSlot59() = 0;
    virtual void UnknownSlot60() = 0;
    virtual void UnknownSlot61() = 0;
    virtual void UnknownSlot62() = 0;
    virtual void UnknownSlot63() = 0;
    virtual void UnknownSlot64() = 0;
    virtual void UnknownSlot65() = 0;
    virtual void UnknownSlot66() = 0;
    virtual void UnknownSlot67() = 0;
    virtual void UnknownSlot68() = 0;
    virtual void UnknownSlot69() = 0;
    virtual void UnknownSlot70() = 0;
    virtual void UnknownSlot71() = 0;
    virtual void UnknownSlot72() = 0;
    virtual void UnknownSlot73() = 0;
    virtual void UnknownSlot74() = 0;
    virtual void UnknownSlot75() = 0;
    virtual void UnknownSlot76() = 0;
    virtual void UnknownSlot77() = 0;
    virtual void UnknownSlot78() = 0;
    virtual void UnknownSlot79() = 0;
    virtual void UnknownSlot80() = 0;
    virtual void UnknownSlot81() = 0;
    virtual void UnknownSlot82() = 0;
    virtual void UnknownSlot83() = 0;
    virtual void UnknownSlot84() = 0;
    virtual void UnknownSlot85() = 0;
    virtual void UnknownSlot86() = 0;
    virtual void UnknownSlot87() = 0;
    virtual void UnknownSlot88() = 0;
    virtual void UnknownSlot89() = 0;
    virtual void UnknownSlot90() = 0;
    virtual void UnknownSlot91() = 0;
    virtual void UnknownSlot92() = 0;
    virtual void UnknownSlot93() = 0;
    virtual void UnknownSlot94() = 0;
    virtual void UnknownSlot95() = 0;
    virtual void UnknownSlot96() = 0;
    virtual void UnknownSlot97() = 0;
    virtual void UnknownSlot98() = 0;
    virtual void UnknownSlot99() = 0;
    virtual void UnknownSlot100() = 0;
    virtual void UnknownSlot101() = 0;
    virtual void UnknownSlot102() = 0;
    virtual void UnknownSlot103() = 0;
    virtual void UnknownSlot104() = 0;
    virtual void UnknownSlot105() = 0;
    virtual void UnknownSlot106() = 0;
    virtual void UnknownSlot107() = 0;
    virtual void UnknownSlot108() = 0;
    virtual void UnknownSlot109() = 0;
    virtual void ClearState() = 0;  // 110
    virtual void Flush() = 0;       // 111
};

extern "C"
{
    __declspec(dllimport) std::int32_t __stdcall DestroyWindow(void* a_hWnd);
    __declspec(dllimport) std::int32_t __stdcall UnregisterClassA(const char* a_className, void* a_hInstance);
}

void Function1011dc0();  // releases the queries and constant buffers kept for each frame; callee at 0x1011dc0
void Function102bb40();  // callee at 0x102bb40

namespace BSGraphics
{
    // Lists every live object with its details.
    constexpr std::uint32_t kReportDetail = 2;

    struct RendererWindow
    {
        void*                      hWnd;                 // 00
        std::int32_t               windowX;              // 08
        std::int32_t               windowY;              // 0C
        std::int32_t               windowWidth;          // 10
        std::int32_t               windowHeight;         // 14
        IDXGISwapChain*            swapChain;            // 18
        ID3D11Texture2D*           texture;              // 20
        ID3D11Texture2D*           textureCopy;          // 28
        ID3D11RenderTargetView*    renderView;           // 30
        ID3D11ShaderResourceView*  resourceView;         // 38
        ID3D11ShaderResourceView*  resourceViewCopy;     // 40
        ID3D11UnorderedAccessView* unorderedAccessView;  // 48
    };
    static_assert(sizeof(RendererWindow) == 0x50, "RendererWindow size");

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

    struct DepthStencilData
    {
        ID3D11Texture2D*          texture;           // 00
        ID3D11DepthStencilView*   views[8];          // 08
        ID3D11DepthStencilView*   readOnlyViews[8];  // 48
        ID3D11ShaderResourceView* depthSRV;          // 88
        ID3D11ShaderResourceView* stencilSRV;        // 90
    };
    static_assert(sizeof(DepthStencilData) == 0x98, "DepthStencilData size");

    struct CubemapRenderTargetData
    {
        ID3D11Texture2D*          texture;         // 00
        ID3D11RenderTargetView*   cubeSideRTV[6];  // 08
        ID3D11ShaderResourceView* SRV;             // 38
    };
    static_assert(sizeof(CubemapRenderTargetData) == 0x40, "CubemapRenderTargetData size");

    // The order of the two views is a guess.
    struct Texture3DTargetData
    {
        ID3D11Texture3D*           texture;    // 00
        ID3D11ShaderResourceView*  SRV;        // 08
        ID3D11UnorderedAccessView* UAV;        // 10
        std::uint32_t              unknown18;  // 18
    };
    static_assert(sizeof(Texture3DTargetData) == 0x20, "Texture3DTargetData size");

    struct CriticalSectionStorage
    {
        void*          debugInfo;       // 00
        std::int32_t   lockCount;       // 08
        std::int32_t   recursionCount;  // 0C
        void*          owningThread;    // 10
        void*          lockSemaphore;   // 18
        std::uintptr_t spinCount;       // 20
    };
    static_assert(sizeof(CriticalSectionStorage) == 0x28, "CriticalSectionStorage size");

    struct RendererData
    {
        std::uint8_t            unknown00[0x38];            // 0000
        ID3D11Device*           forwarder;                  // 0038
        ID3D11DeviceContext*    context;                    // 0040
        RendererWindow          renderWindows[32];          // 0048
        RenderTargetData        renderTargets[116];         // 0A48
        DepthStencilData        depthStencils[12];          // 2008
        CubemapRenderTargetData cubemapRenderTargets[1];    // 2728
        Texture3DTargetData     texture3DRenderTargets[3];  // 2768
        float                   clearColor[4];              // 27C8
        std::uint8_t            clearStencil;               // 27D8
        CriticalSectionStorage  lock;                       // 27E0
        const char*             className;                  // 2808
        void*                   hInstance;                  // 2810
    };
    static_assert(offsetof(RendererData, renderTargets) == 0x0A48, "renderTargets offset");
    static_assert(offsetof(RendererData, depthStencils) == 0x2008, "depthStencils offset");
    static_assert(offsetof(RendererData, cubemapRenderTargets) == 0x2728, "cubemapRenderTargets offset");
    static_assert(offsetof(RendererData, texture3DRenderTargets) == 0x2768, "texture3DRenderTargets offset");
    static_assert(offsetof(RendererData, className) == 0x2808, "className offset");

    struct InputLayoutEntry
    {
        std::uint64_t      key;    // 00
        ID3D11InputLayout* value;  // 08
        InputLayoutEntry*  next;   // 10
    };
    static_assert(sizeof(InputLayoutEntry) == 0x18, "InputLayoutEntry size");

    // Picks the entries that never got a layout.
    struct UnusedLayout
    {
        bool operator()(const InputLayoutEntry& a_entry) const { return a_entry.value == nullptr; }
    };

    // The input layouts by vertex description.
    struct InputLayoutMap
    {
        // Removes every entry the test picks.
        void RemoveIf(const UnusedLayout& a_test);  // callee at 0x1013730

        // Releases every layout and marks all places as free; the storage stays.
        void ReleaseAll()
        {
            InputLayoutEntry* entry = entries;
            if (entry) {
                std::uint32_t count = capacity;
                while (count--) {
                    if (entry->next) {
                        entry->value->Release();
                        entry->next = nullptr;
                    }
                    ++entry;
                }
            } else {
                capacity = 0;
            }
            freeCount = capacity;
            lastFree = capacity;
        }

        std::uint32_t     unknown00;  // 00
        std::uint32_t     capacity;   // 04
        std::uint32_t     freeCount;  // 08
        std::uint32_t     lastFree;   // 0C
        InputLayoutEntry* sentinel;   // 10
        std::uint64_t     unknown18;  // 18
        InputLayoutEntry* entries;    // 20
    };
    static_assert(offsetof(InputLayoutMap, entries) == 0x20, "entries offset");

    extern ID3D11DeviceContext* g_rendererContext;           // 0x3331f30
    extern ID3D11Query*         g_occlusionQueries[64];      // 0x332ff80
    extern ID3D11Buffer*        g_dynamicBuffers[3];         // 0x33301a0
    extern ID3D11Query*         g_dynamicBufferQueries[3];   // 0x33301e0
    extern ID3D11Buffer*        g_particleIndexBuffer;       // 0x33301c0
    extern ID3D11Buffer*        g_stripParticleIndexBuffer;  // 0x33301c8
    extern ID3D11InputLayout*   g_particleInputLayout;       // 0x33301d0
    extern ID3D11InputLayout*   g_stripParticleInputLayout;  // 0x33301d8
    extern InputLayoutMap       g_inputLayoutMap;            // 0x20d0218

    // Constant buffers. In the six pools a buffer is found by its size; place 0 stands for no buffer.
    extern ID3D11Buffer* g_sharedConstantBuffers[4];     // 0x3331a88
    extern ID3D11Buffer* g_perFramePSBuffer;             // 0x3331aa8
    extern ID3D11Buffer* g_constantBuffers3331ab0[20];   // 0x3331ab0
    extern ID3D11Buffer* g_constantBuffers3331b50[10];   // 0x3331b50
    extern ID3D11Buffer* g_constantBuffers3331ba0[28];   // 0x3331ba0
    extern ID3D11Buffer* g_constantBuffers3331c80[20];   // 0x3331c80
    extern ID3D11Buffer* g_constantBuffers3331d20[20];   // 0x3331d20
    extern ID3D11Buffer* g_constantBuffers3331dc0[40];   // 0x3331dc0
    extern ID3D11Buffer* g_computeConstantBuffer;        // 0x3331f00
    extern ID3D11Buffer* g_perFrameBuffer;               // 0x3331f08
    extern ID3D11Buffer* g_constantBuffer3331f10;        // 0x3331f10

    extern IDXGIOutput*    g_output;          // 0x3331f18; the display output the modes are read from
    extern std::uint32_t   g_debugDevice;     // 0x20d03c0; the device is made with the debug layer
    extern const D3D11Guid g_iidID3D11Debug;  // 0x1a743e0

    class Renderer
    {
    public:
        void Shutdown();  // compared: 0x10085a0

        std::uint8_t unknown00[0x10];  // 00
        RendererData data;             // 10
    };
    static_assert(offsetof(Renderer, data) == 0x10, "Renderer::data offset");
}
