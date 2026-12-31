// Source exposure: mixed (the pinned image listing and project headers with community declarations and symbol labels; through unmapped/support/FreeFunction_eb30b0.h, the sources it names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0xeb30b0 (reconstruction/unmapped/support/FreeFunction_eb30b0.cpp), with the archive lookup's flags taken from a fourth parameter.
// OpenFileEb31f0, a_path, a_mode, a_bufferSize, a_flags, kWrite, kArchive, file, location: GUESS(low)
// FileEb30b0, OpenArchiveEb30b0, Seek: from unmapped/support/FreeFunction_eb30b0.h, labelled there
// FindFile, g_fileFinder_33016a0: from unmapped/support/FreeFunction_603f40.h, labelled there
// resolved: GUESS(low)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the allocation that new FileEb30b0 makes
#pragma once

#include "FreeFunction_eb30b0.h"

FileEb30b0* OpenFileEb31f0(const char* a_path, unsigned int a_mode, unsigned int a_bufferSize, unsigned int a_flags);
