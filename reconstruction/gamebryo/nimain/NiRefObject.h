// Source exposure: mixed (binary-analysis of the pinned image, community-headers; sibling bodies the origin check flagged as similar, not opened).
// Code origin: adapted from the community CommonLibSSE-NG declarations and bodies; the sibling lines below name similar bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 (similar body: NiRefObject::NiRefObject, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiRefObject.h:49 (similar body: NiRefObject::IncRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_0_f4.cpp:232 (similar body: NiRefObject::DecRefCount, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Names follow CharmedBaryon/CommonLibSSE-NG b93280e (MIT) include/RE/N/NiRefObject.h.
// Adapted code: the NiRefObject constructor follows the logic of NG src/RE/N/NiRefObject.cpp, written here with a compiler intrinsic and a counter named by guess. DecRefCount is adapted from the same NG file.
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; each declaration below carries its own label
// NiRefObject::~NiRefObject, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IncRefCount, DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG declares it volatile, which orders the constructor's stores differently from the image, so it is declared without volatile here
// unk0C, count: GUESS(low)
// ms_totalObjects: GUESS(low); the global count at RVA 0x331c620; NG reaches the counter through GetTotalObjectCount()
#pragma once

#include <intrin.h>
#include <cstdint>

// An intrusively reference-counted engine object.
class NiRefObject
{
public:
	// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
	// hot path: the engine bumps the shared object counter atomically on every construction
	NiRefObject() { _InterlockedIncrement(&ms_totalObjects); }
	virtual ~NiRefObject();  // 00
	virtual void DeleteThis();  // 01

	// hot path: reference counts are bumped atomically
	void IncRefCount() { _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount)); }

	// hot path: reference counts are dropped atomically; the last release deletes the object
	void DecRefCount()
	{
		// count: GUESS(low); the count after this release.
		long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount));
		if (count == 0) {
			DeleteThis();
		}
	}

	// volatile: changed by the interlocked increment from any thread; the intrinsic takes a volatile long pointer
	static volatile long ms_totalObjects;

	std::uint32_t          _refCount{ 0 };  // 08
	std::uint32_t          unk0C;           // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
