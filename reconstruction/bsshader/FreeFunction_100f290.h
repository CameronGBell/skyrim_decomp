// Source exposure: mixed (the pinned image listing; community declarations for member names).
// Code origin: original reconstruction from the pinned image listing; the interfaces and description follow the public Direct3D 11 API, with member names as CommonLibSSE-NG declares them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueryInterface, AddRef, Release, GetDesc, GetResource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IUnknown, ID3D11Texture2D, ID3D11View, D3D11_TEXTURE2D_DESC: GUESS(low) STANDIN
// Width, Height, MipLevels, ArraySize, unk10: GUESS(low)
// RenderTarget100f290, texture, textureCopy, view, Function100f290, a_unused, a_target, a_width, a_height, a_mipLevels, a_arraySize, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The first three slots every COM object has.
struct IUnknown
{
    virtual long QueryInterface(const void* a_id, void** a_object) = 0;
    virtual std::uint32_t AddRef() = 0;
    virtual std::uint32_t Release() = 0;
};

// The size and layout of a two-dimensional texture.
struct D3D11_TEXTURE2D_DESC
{
    std::uint32_t Width;
    std::uint32_t Height;
    std::uint32_t MipLevels;
    std::uint32_t ArraySize;
    std::uint32_t unk10[7];
};
static_assert(sizeof(D3D11_TEXTURE2D_DESC) == 0x2C, "D3D11_TEXTURE2D_DESC size");

// A texture, as far as its description getter.
struct ID3D11Texture2D : IUnknown
{
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void Unk_07() = 0;
    virtual void Unk_08() = 0;
    virtual void Unk_09() = 0;
    virtual void GetDesc(D3D11_TEXTURE2D_DESC* a_desc) = 0;
};

// A view of a resource, as far as its resource getter.
struct ID3D11View : IUnknown
{
    virtual void Unk_03() = 0;
    virtual void Unk_04() = 0;
    virtual void Unk_05() = 0;
    virtual void Unk_06() = 0;
    virtual void GetResource(ID3D11Texture2D** a_resource) = 0;
};

// The start of a render target's record.
struct RenderTarget100f290
{
    ID3D11Texture2D* texture;      // 00
    ID3D11Texture2D* textureCopy;  // 08
    ID3D11View*      view;         // 10
};
static_assert(offsetof(RenderTarget100f290, view) == 0x10, "RenderTarget100f290::view offset");

// Reads the size of the texture behind a render target's view.
void Function100f290(void* a_unused, const RenderTarget100f290* a_target, std::uint32_t* a_width, std::uint32_t* a_height,
                     std::uint32_t* a_mipLevels, std::uint32_t* a_arraySize);  // compared: 0x100f290
