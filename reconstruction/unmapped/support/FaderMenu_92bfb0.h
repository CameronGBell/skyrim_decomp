// Source exposure: mixed (community declarations, partly through the included merged headers; executable RTTI; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FaderMenu_92bfb0: STANDIN EXE_RTTI; FaderMenu in the image, whose merged declaration has neither of the two functions reached here
// FaderMenu_92bfb0::Accept, FaderMenu_92bfb0::OnFadeDone: SYMBOLS(tesv-2013-map)
// The CrashLogger name for this address, hkpSimpleShapePhantom::UpdateShape, does not fit: the address is entry 01 of the FaderMenu table, and the body registers a Scaleform callback.
// Text_1974a38, processor: GUESS(low)
#pragma once

#include "../../skyrim/interface/FaderMenu_92c4f0.h"
#include "LocalMapMenu_994510.h"

extern const char Text_1974a38[];  // 0x1974a38

// The merged FaderMenu declares no entry past the destructor; this adds the next one, which registers the callback.
// The merged IMenu.h does declare Accept, but it cannot be included next to the FaderMenu header, which declares IMenu too.
class FaderMenu_92bfb0 : public FaderMenu
{
public:
    virtual void Accept(CallbackProcessor* processor);  // 01, compared: 0x92bfb0

    static void OnFadeDone(const FxDelegateArgs& args);  // at 0x92c020
};
