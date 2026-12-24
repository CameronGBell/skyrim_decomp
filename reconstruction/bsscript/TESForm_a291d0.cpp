// Source exposure: mixed (the pinned image listing and its RTTI; through SkyrimVM_9e9ba0.h and IVirtualMachine.h, community declarations, CrashLogger PDB names and sibling symbol-file names).
// Code origin: adapted from the merged unit bsscript/SkyrimVM_9e9ba0 (0x9e9ba0): the same explicit instantiation for another copy in the image; IVirtualMachine.h owns the shared template body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa291d0 BSScript::PackObject<TESForm>
// CI hash: 0xa291d0 ??$PackObject@VTESForm@@@BSScript@@YA?AVVariable@0@PEAVTESForm@@AEAVIVirtualMachine@0@@Z
// Adapted bodies: The shared BSScript::PackObject body in IVirtualMachine.h follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/P/PackUnpack.cpp (MIT).
// PackObject<TESForm> at 0xa291d0: GUESS(medium); by the image's RTTI the two callers are native-function dispatchers whose result type is TESForm*. The image has five separate functions with this body (this one and 0x9d2180, 0x9e9ba0, 0xa2fba0, 0xa52b10); one linked template instantiation has one address, so the original most likely kept a copy per source file, which this source does not show
#include "TESForm_a291d0.h"

// Packs a form into a script value: its script object, found or newly made and bound; no form packs as no value.
template BSScript::Variable BSScript::PackObject<TESForm>(TESForm* a_src, BSScript::IVirtualMachine& a_vm);
