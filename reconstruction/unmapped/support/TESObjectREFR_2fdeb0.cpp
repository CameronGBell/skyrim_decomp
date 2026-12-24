// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2fdeb0 TESObjectREFR::Update3DData
// Adapted bodies: none
#include "TESObjectREFR_2fdeb0.h"

// Updates reference 3D animation, extra data, and attached entry items under a TLS scope.
void TESObjectREFR::Update3DData(float a_delta)
{
    RefrTlsScopeGuard tlsGuard(0x3Au);

    RefrUpdateData data(a_delta);
    data.flag2A = CheckRefrFlag(this);

    vtable00->update3D3C8(this, &data);
    extraList38.UpdateExtra(&data);

    data.functor20 = nullptr;
    data.funcPtr08 = nullptr;

    RefrEntryHolder* holder = vtable00->getEntryHolder3F8(this);
    if (holder->container00 != nullptr) {
        RefrUpdateVisitor visitor(&data);
        RefrEntryContainer* container = holder->container00;
        bool keepGoing = true;
        for (std::uint32_t i = 0u; i < 0x2Au && keepGoing; ++i) {
            keepGoing = visitor.Visit(&container->items10[i]);
        }
    }
}
