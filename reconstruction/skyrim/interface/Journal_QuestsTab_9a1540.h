// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/Journal_QuestsTab_9a1450.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// g_requestQuestsDataName1987f38, g_requestObjectivesDataName1987f50, g_toggleQuestActiveStatusName1987f68, g_showTargetOnMapName1987f80, g_toggleShowMiscObjectivesName1987f90: GUESS(low) STANDIN; named after the texts
// Journal_QuestsTab, Journal_QuestsTab::Accept, Journal_QuestsTab::RequestQuestsData, Journal_QuestsTab::RequestObjectivesData, Journal_QuestsTab::ToggleQuestActiveStatus, Journal_QuestsTab::ShowTargetOnMap, Journal_QuestsTab::ToggleShowMiscObjectives, a_cbReg: from Journal_QuestsTab_9a1450.h, labelled there
// CallbackProcessor, CallbackProcessor::Process: from CallbackProcessor.h, labelled there
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#pragma once

#include "CallbackProcessor.h"
#include "Journal_QuestsTab_9a1450.h"

// The names the movie uses, declared only.
extern const char g_requestQuestsDataName1987f38[];  // data at 0x1987f38
extern const char g_requestObjectivesDataName1987f50[];  // data at 0x1987f50
extern const char g_toggleQuestActiveStatusName1987f68[];  // data at 0x1987f68
extern const char g_showTargetOnMapName1987f80[];  // data at 0x1987f80
extern const char g_toggleShowMiscObjectivesName1987f90[];  // data at 0x1987f90
