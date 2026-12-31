// Inferred names: GUESS(low)
// Origin: declarations adapted from CommonLibSSE-NG b93280e, MIT; body original reconstruction.
// Source exposure: mixed (local binary analysis and pinned public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiInterpolator, NiObject, lastTime, pad14: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through declarations/NiRefObject.h
// NiInterpolator::NiInterpolator: GUESS(low)
#pragma once
#include <cstdint>
#include "../../declarations/NiRefObject.h"
class NiObject : public NiRefObject { public: NiObject(); virtual ~NiObject(); };
class NiInterpolator : public NiObject { public: NiInterpolator(); float lastTime; std::uint32_t pad14; };
