// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the destructor is that of unmapped/support/LooseFileAsyncStream_ed5580.cpp; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xed57d0 BSResource::LooseFileAsyncStream::`scalar deleting destructor'
// CI hash: 0xed57d0 ??_GLooseFileAsyncStream@BSResource@@UEAAPEAXI@Z
// Adapted bodies: the destructor, from unmapped/support/LooseFileAsyncStream_ed5580.cpp
#include "LooseFileAsyncStream_ed57d0.h"

// Nothing of its own to do; the members and the base clean up after themselves.
// The destructor itself is compared at 0xed5580, in LooseFileAsyncStream_ed5580.cpp. It is written here a second time so that the
// compiler also makes the deleting destructor, the function that this file is compared for.
BSResource::LooseFileAsyncStream::~LooseFileAsyncStream()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
BSResource::LooseFileAsyncStream::LooseFileAsyncStream()
{
}
