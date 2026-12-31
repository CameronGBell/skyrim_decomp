// Source exposure: mixed (binary-analysis, community headers; through NiAVObject.h, CrashLogger PDB names and sibling decompilation code).
// Code origin: brown-room reconstruction from disassembly
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG (MIT). No community body copied.
// Origin: original reconstruction; types informed by CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PerformOpFunc, operator(), NiTObjectArray, _data, _capacity, _size, _freeIdx, _growthSize, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot25, Slot26, unk10: GUESS(low); placeholders
#pragma once

#include "NiAVObject.h"

#include <cstdint>

// NiTimeController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a NiObject with slot placeholders so Update lands on slot 27
class NiTimeController : public NiObject
{
public:
	virtual void Slot25();
	virtual void Slot26();
	virtual void Update(NiUpdateData& a_data);  // 27

	std::uint8_t       unk10[0x30];  // 10
	NiTimeController*  next;         // 40
};

// PerformOpFunc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the polymorphic functor visited once per object
class PerformOpFunc
{
public:
	virtual ~PerformOpFunc();                       // 00
	virtual bool operator()(NiAVObject* a_object);  // 08
};

// NiTObjectArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); pointer array with a 16-bit count
template <class T>
class NiTObjectArray
{
public:
	virtual ~NiTObjectArray();  // 00

	T*            _data;        // 08
	std::uint16_t _capacity;    // 10
	std::uint16_t _size;        // 12
	std::uint16_t _freeIdx;     // 14
	std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray<void*>) == 0x18, "NiTObjectArray size");
