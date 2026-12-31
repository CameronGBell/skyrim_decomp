// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and the sources labelled below; names as labelled below.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// ID3D11DeviceContext, ID3D11Resource, D3D11_MAP, D3D11_MAPPED_SUBRESOURCE, Map: GUESS(low) STANDIN; opaque ABI declarations
// rendererContext: GUESS(low) STANDIN; observed context call
#pragma once

enum D3D11_MAP : int;
struct ID3D11Resource;
struct D3D11_MAPPED_SUBRESOURCE;

// Opaque interface prefix; the observed call selects virtual slot 14.
struct ID3D11DeviceContext
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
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
    virtual long Map(ID3D11Resource* resource, unsigned subresource, D3D11_MAP mode,
                     unsigned flags, D3D11_MAPPED_SUBRESOURCE* mapped) = 0;
};

extern ID3D11DeviceContext* rendererContext;
