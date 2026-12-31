// Source exposure: mixed (community declarations; the executable's run-time type information; skyrim_shared/forms/TESForm_2636c0.h and bscore/BSFixedString.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CommonLibSSE-NG (MIT) declarations for the members of the form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6750 ConcreteFormFactory<TESIdleForm, 78>::CreateImpl
// CI hash: 0x3b6750 ?CreateImpl@?$ConcreteFormFactory@VTESIdleForm@@$0EO@@@UEAAPEAVTESForm@@XZ
// Labels: in the header of this unit.
#include "TESIdleForm_3b6750.h"

// Makes an empty idle on the engine heap.
template TESForm* ConcreteFormFactory<TESIdleForm, TESIdleForm::kIdleForm>::CreateImpl();
