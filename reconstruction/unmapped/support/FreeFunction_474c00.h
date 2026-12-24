// Source exposure: mixed (the image's run-time type information; the listing of the pinned image; sibling game-code names through BSTScatterTableKernel_12b7770.h; declarations through FreeFunction_46d710.h).
// Code origin: original reconstruction from the pinned image listing; the manager's table is declared with the included table kernel
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Adapted bodies: none.
// BGSProcedureHover: EXE_RTTI
// GetSingleton: GUESS(low); declared in FreeFunction_46d710.h
// BSTScatterTableKernel, BSTScatterTableTraits, BSTScatterTableDefaultKVStorage, BSTScatterTableDefaultHashPolicy, BSTScatterTableHeapAllocator, uiSize, uiFree, uiLastFree: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; through the included header
// ProcedureFactoryManager: declared in FreeFunction_46d710.h, with its labels
// RegisterBGSProcedureHover_474c00, g_procedureName_18c8898: GUESS(low)
#pragma once

#include "FreeFunction_46d710.h"
#include "Obj178b780.h"

extern const char g_procedureName_18c8898[];  // 0x18c8898, the name the hover procedure is registered under

class BGSProcedureHover;

// Sets the name of the hover procedure and registers its creator.
void RegisterBGSProcedureHover_474c00();  // compared: 0x474c00
