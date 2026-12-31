// Source exposure: mixed (pinned image, included community declarations and CrashLogger PDB names; unmapped/support/FreeFunction_7d9dc0.h).
// Code origin: adapted from unmapped/support/FreeFunction_7d9dc0.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RequestAnimationWithResult7d9f90, CollectFiles7d9f90: GUESS(low) STANDIN; RequestAnimation7d9dc0 with another collector and the manager's request that reports a result
// priority, flags, context, callback, a_result, queued, actor, action, graph, event, files, result: GUESS(low)
// AnimationActor7d9dc0, AnimationGraph7d9dc0, ResolveEvent7d9dc0, IdleName, AnimationFileList7da400, AnimationFileSource31e09f8, AnimationFileManagerSingleton: from included headers, labelled there
// AnimationProvider7d9dc0, RequestFilesWithResult, g_animationFileManager31e0b30, g_animationFileSource31e09f8, provider, count: from the included headers, labelled there
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included headers
#pragma once

#include "FreeFunction_7d9dc0.h"

bool CollectFiles7d9f90(AnimationFileSource31e09f8*, AnimationProvider7d9dc0*, const BSFixedString&,
    AnimationGraph7d9dc0*, AnimationFileList7da400&);  // callee at 0x543c10
void* RequestAnimationWithResult7d9f90(AnimationActor7d9dc0* actor, const int* action, AnimationGraph7d9dc0* graph,
    unsigned int priority, unsigned int flags, void* context, void* callback, void* a_result, bool queued);
