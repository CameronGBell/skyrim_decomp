// Inferred names: GUESS(low)
// Origin: declarations adapted from CommonLibSSE-NG b93280e, MIT; body original reconstruction.
// Source exposure: mixed (local binary analysis and pinned public declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingCell, BSPathingCell, TESObjectCELL, TESFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// cellState, cellFlags, cellGameFlags, fullName, grassCreateLock, grassTaskLock, _refCount, unk0C, unk10, cellID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included bscore/BSSpinLock.h
// GetCell, IsAttached: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/BaseFormComponent.h
#pragma once
#include <cstdint>
#include "../../bscore/BSSpinLock.h"
#include "../forms/TESForm.h"
class TESFullName : public BaseFormComponent { public: const char* fullName; };
class TESObjectCELL : public TESForm, public TESFullName { public: BSSpinLock grassCreateLock; BSSpinLock grassTaskLock; std::uint16_t cellFlags; std::uint16_t cellGameFlags; std::uint8_t cellState; };
class BSPathingCell { public: virtual ~BSPathingCell(); std::uint32_t _refCount; std::uint32_t unk0C; };
class PathingCell : public BSPathingCell { public: bool IsAttached(); TESObjectCELL* GetCell(); std::uint32_t unk10; std::uint32_t cellID; };
