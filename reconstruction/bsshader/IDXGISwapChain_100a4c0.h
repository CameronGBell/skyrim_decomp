// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: CC0-1.0
// IDXGISwapChain: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "D3D11Guid_10085a0.h"

// Minimal opaque DXGI swap-chain prefix with GetBuffer at virtual slot 9.
struct IDXGISwapChain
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
    virtual long GetBuffer(std::uint32_t a_buffer, const D3D11Guid& a_riid, void** a_surface) = 0;  // 09
};
