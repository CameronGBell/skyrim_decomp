// Origin: adapted declarations from CommonLibSSE-NG, MIT, b93280e832f263dbef44e44cbe2936622a02f91a.
// Source exposure: mixed (local binary analysis and pinned public declarations; community declarations through bscore/BSFixedString.h).
// TESFullName: EXE_RTTI
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include "../../bscore/BSFixedString.h"

// BaseFormComponent, TESFullName, fullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
class BaseFormComponent {
public:
 virtual ~BaseFormComponent() {}
 virtual void InitializeDataComponent();
 virtual void ClearDataComponent();
 virtual void CopyComponent(BaseFormComponent*);
};
class TESFullName : public BaseFormComponent {
public:
 ~TESFullName() override;
 BSFixedString fullName;
};
