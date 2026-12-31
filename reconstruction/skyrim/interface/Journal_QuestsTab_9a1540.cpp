// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and names through skyrim/interface/CallbackProcessor.h, skyrim/interface/Journal_QuestsTab_9a1450.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing, after the merged SleepWaitMenu::Accept (0x975190, skyrim/interface/SleepWaitMenu_975190.cpp).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x9a1540 Journal_QuestsTab::Accept
// CI hash: 0x9a1540 ?Accept@Journal_QuestsTab@@UEAAXPEAVCallbackProcessor@@@Z
// Labels: in the header of this unit.
// Adapted bodies: the registering function follows SleepWaitMenu::Accept.
#include "Journal_QuestsTab_9a1540.h"

// Registers the functions the movie of the quests tab calls.
void Journal_QuestsTab::Accept(CallbackProcessor* a_cbReg)
{
    a_cbReg->Process(g_requestQuestsDataName1987f38, RequestQuestsData);
    a_cbReg->Process(g_requestObjectivesDataName1987f50, RequestObjectivesData);
    a_cbReg->Process(g_toggleQuestActiveStatusName1987f68, ToggleQuestActiveStatus);
    a_cbReg->Process(g_showTargetOnMapName1987f80, ShowTargetOnMap);
    a_cbReg->Process(g_toggleShowMiscObjectivesName1987f90, ToggleShowMiscObjectives);
}
