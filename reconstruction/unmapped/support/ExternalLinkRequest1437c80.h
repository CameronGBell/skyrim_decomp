// Source exposure: mixed (the pinned image listing; the included unmapped/support/AllocSharedConstruct13c95c0.h and unmapped/support/LoginRequest1437000.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// ExternalLinkRequest1437c80, a_session, a_target, a_params, a_language, a_response: GUESS(low) STANDIN; named after the path that it requests
// OptionalNumber13c95c0: from AllocSharedConstruct13c95c0.h, labelled there
// Adapted bodies: none.
#pragma once

#include "AllocSharedConstruct13c95c0.h"
#include "LoginRequest1437000.h"

struct Params13219b0;

// Asks for an external account link between two sessions. The merged AllocSharedConstruct13c95c0.h has the constructor as Function1437c80, for a partial view.
class ExternalLinkRequest1437c80 : public SessionRequest1437000
{
public:
    ExternalLinkRequest1437c80(SessionPointer1437000 a_session, SessionPointer1437000 a_target, const Params13219b0& a_params, OptionalNumber13c95c0 a_language, ResponseHolder& a_response);  // callee at 0x1437c80
    ~ExternalLinkRequest1437c80() override;  // 00
};
