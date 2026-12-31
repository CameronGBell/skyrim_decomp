// Source exposure: mixed (the pinned image listing; community and sibling declarations through gamebryo/nimain/NiPointer.h and bscore/BSPointerHandleManagerInterface.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; the smart pointer and the classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none written here; the included headers name theirs.
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// BSHandleRefObject: from bscore/BSPointerHandleManagerInterface.h, labelled there
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the class the counted references name
// g_foundDoor31ec7b0, g_foundDoor3250790: GUESS(low); the names under which other units declare these pointers
// g_reference32307f0: GUESS(low); named after its address; that it counts a reference of the game world is a guess
#pragma once

#include "gamebryo/nimain/NiPointer.h"
#include "bscore/BSPointerHandleManagerInterface.h"

class TESObjectREFR;
