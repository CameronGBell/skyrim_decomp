// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher: EXE_RTTI STANDIN; only what these functions need is declared
// RegisterFunction, Functionb3c790, Functionc7a440, Functionc8e840, Functionc2e630, Functionc8d540, Functionc2e720, Functionc89ce0, Functionc80ec0, Functionc2e680, Functionb349c0, g_registerExtraAgents1, g_registerExtraAgents2, hkpAgentRegisterUtil, RegisterAllAgents: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class hkpCollisionDispatcher;

using RegisterFunction = void(hkpCollisionDispatcher* a_dispatcher);

RegisterFunction Functionb3c790;                                                      // callee at 0xb3c790
RegisterFunction Functionc7a440;                                                      // callee at 0xc7a440
RegisterFunction Functionc8e840;                                                      // callee at 0xc8e840
RegisterFunction Functionc2e630;                                                      // callee at 0xc2e630
RegisterFunction Functionc8d540;                                                      // callee at 0xc8d540
RegisterFunction Functionc2e720;                                                      // callee at 0xc2e720
RegisterFunction Functionc89ce0;                                                      // callee at 0xc89ce0
RegisterFunction Functionc80ec0;                                                      // callee at 0xc80ec0
RegisterFunction Functionc2e680;                                                      // callee at 0xc2e680
void             Functionb349c0(hkpCollisionDispatcher* a_dispatcher, bool a_unk2);  // callee at 0xb349c0

extern RegisterFunction* g_registerExtraAgents1;
extern RegisterFunction* g_registerExtraAgents2;

class hkpAgentRegisterUtil
{
public:
    static void RegisterAllAgents(hkpCollisionDispatcher* a_dispatcher);
};
