// Source exposure: mixed (the pinned image listing; community declarations from CommonLibSSE-NG through the adapted unit of 0x25c640; community declarations and CrashLogger PDB names through skyrim_shared/forms/TESObjectANIO_27b620.h, BGSMenuIcon_3230f0.h, TESFile_262b20.h, bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x25c640 (skyrim_shared/forms/BGSApparatus_25c640.cpp), which is MIT because of its CommonLibSSE-NG declarations; this unit carries the same licence line
// TESObjectANIO, Load, LoadSubrecord, LoadTextureSwaps, unloadEventName, TESModel, TESModelTextureSwap, TESForm, PrepareLoad, LoadScriptData, LoadObjectBound, SetFormEditorID, FormType, AnimatedObject: from skyrim_shared/forms/TESObjectANIO_27b620.h and skyrim_shared/forms/BGSMenuIcon_3230f0.h, labelled there
// TESFile, GetFormType, GetCurrentSubRecordType, SeekNextSubrecord, ReadData, GetChunkSize, formVersion, kEditorIDReadLimit, kFormTextContext: from skyrim_shared/forms/TESFile_262b20.h, labelled there
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment: from bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h, labelled there
// kBNAM, kEDID, kMODD, kMODL, kMODS, kMODT, kMOSD, kOBND, kVMAD, kEventNameSize, chunk, context, buffer, editorID, size, data, name, a_mod: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "skyrim_shared/forms/BGSMenuIcon_3230f0.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectANIO_27b620.h"

constexpr std::int32_t kBNAM = 0x4D414E42;  // four letters, first one lowest
constexpr std::int32_t kEDID = 0x44494445;  // four letters, first one lowest
constexpr std::int32_t kMODD = 0x44444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODL = 0x4C444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODS = 0x53444F4D;  // four letters, first one lowest
constexpr std::int32_t kMODT = 0x54444F4D;  // four letters, first one lowest
constexpr std::int32_t kMOSD = 0x44534F4D;  // four letters, first one lowest
constexpr std::int32_t kOBND = 0x444E424F;  // four letters, first one lowest
constexpr std::int32_t kVMAD = 0x44414D56;  // four letters, first one lowest

// guess: room for the longest name of an event; no more than this is read.
constexpr std::uint32_t kEventNameSize = 260;
