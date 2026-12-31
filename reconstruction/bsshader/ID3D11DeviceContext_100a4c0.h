// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// ID3D11DeviceContext, ID3D11Resource, ID3D11Texture2D, ID3D11Buffer, ID3D11RenderTargetView, ID3D11ShaderResourceView, ID3D11UnorderedAccessView, ID3D11VertexShader, ID3D11PixelShader, ID3D11ComputeShader, ID3D11ClassInstance, D3D11_RECT: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ID3D11Resource;
struct ID3D11Texture2D;
struct ID3D11Buffer;
struct ID3D11RenderTargetView;
struct ID3D11ShaderResourceView;
struct ID3D11UnorderedAccessView;
struct ID3D11VertexShader;
struct ID3D11PixelShader;
struct ID3D11ComputeShader;
struct ID3D11ClassInstance;

struct D3D11_RECT
{
    std::int32_t left;
    std::int32_t top;
    std::int32_t right;
    std::int32_t bottom;
};

// Minimal opaque D3D11 device-context prefix exposing observed virtual slots up to slot 71.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual void UnknownSlot5() = 0;
    virtual void UnknownSlot6() = 0;
    virtual void VSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                      ID3D11Buffer* const* a_constantBuffers) = 0;  // 07
    virtual void UnknownSlot8() = 0;
    virtual void PSSetShader(ID3D11PixelShader* a_pixelShader,
                             ID3D11ClassInstance* const* a_classInstances,
                             std::uint32_t a_numClassInstances) = 0;  // 09
    virtual void UnknownSlot10() = 0;
    virtual void VSSetShader(ID3D11VertexShader* a_vertexShader,
                             ID3D11ClassInstance* const* a_classInstances,
                             std::uint32_t a_numClassInstances) = 0;  // 11
    virtual void UnknownSlot12() = 0;
    virtual void UnknownSlot13() = 0;
    virtual void UnknownSlot14() = 0;
    virtual void Unmap(ID3D11Resource* a_resource, std::uint32_t a_subresource) = 0;  // 15
    virtual void PSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                      ID3D11Buffer* const* a_constantBuffers) = 0;  // 16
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
    virtual void Dispatch(std::uint32_t a_threadGroupCountX,
                          std::uint32_t a_threadGroupCountY,
                          std::uint32_t a_threadGroupCountZ) = 0;  // 41
    virtual void UnknownSlot42() = 0;
    virtual void UnknownSlot43() = 0;
    virtual void UnknownSlot44() = 0;
    virtual void RSSetScissorRects(std::uint32_t a_numRects, const D3D11_RECT* a_rects) = 0;  // 45
    virtual void UnknownSlot46() = 0;
    virtual void UnknownSlot47() = 0;
    virtual void UnknownSlot48() = 0;
    virtual void UnknownSlot49() = 0;
    virtual void ClearRenderTargetView(ID3D11RenderTargetView* a_renderTargetView,
                                       const float a_colorRGBA[4]) = 0;  // 50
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
    virtual void CSSetShader(ID3D11ComputeShader* a_computeShader,
                             ID3D11ClassInstance* const* a_classInstances,
                             std::uint32_t a_numClassInstances) = 0;  // 69
    virtual void UnknownSlot70() = 0;
    virtual void CSSetConstantBuffers(std::uint32_t a_startSlot, std::uint32_t a_numBuffers,
                                      ID3D11Buffer* const* a_constantBuffers) = 0;  // 71
};
