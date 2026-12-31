// Source exposure: mixed (community headers, symbol tables, and pinned-image analysis).
// Code origin: declarations and layout from community headers and pinned-image analysis; one shared partial view of the scene graph classes that the skin and geometry units use.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiCloningProcess, CRC32Calculator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CRC32Calculator::SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiObjectNET::GetRTTI, ::LoadBinary, ::LinkObject, ::RegisterStreamables, ::SaveBinary, ::IsEqual, ::ProcessClone, ::PostLinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetRTTI, ::LoadBinary, ::LinkObject, ::RegisterStreamables, ::SaveBinary, ::IsEqual, ::ProcessClone, ::PostLinkObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::parent, ::local, ::world, ::flags, ::unk10A: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::UpdateControllers, ::PerformOp, ::AttachProperty, ::SetMaterialNeedsUpdate, ::SetDefaultMaterialNeedsUpdateFlag, ::GetObjectByName, ::SetSelectiveUpdateFlags, ::UpdateDownwardPass, ::UpdateSelectedDownwardPass, ::UpdateRigidDownwardPass, ::UpdateWorldBound, ::UpdateWorldData, ::UpdateTransformAndBounds, ::PreAttachUpdate, ::PostAttachUpdate, ::OnVisible: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, NiAlphaProperty, NiCullingProcess, NiUpdateData, PerformOpFunc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named here only
// NiAVObject::Clone: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiAVObject_edc850.h
// NiMalloc: SYMBOLS(tesv-2013-map)
// NiCloningProcess::GetClone, CloneNode, cloneMapCapacity, cloneMapEnd, cloneMapEntries, unk10, unk38, unkB0, unkF8, flags109, unknown00, unknown10, unknown20, key, value, next: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"

void* NiMalloc(std::size_t a_bytes);

class CRC32Calculator
{
public:
	static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct CloneNode
{
	const void*   key;    // 00
	std::uint64_t value;  // 08
	CloneNode*    next;   // 10
};
static_assert(sizeof(CloneNode) == 0x18, "CloneNode size");

class NiCloningProcess
{
public:
	bool GetClone(const NiObject* a_object, NiObject*& a_clone) const
	{
		std::uint32_t hash;
		CRC32Calculator::SizeOf64(hash, reinterpret_cast<std::uint64_t>(a_object));
		CloneNode* entries = cloneMapEntries;
		if (!entries) {
			return false;
		}
		std::size_t index = static_cast<std::size_t>(cloneMapCapacity - 1) & hash;
		CloneNode* entry = &entries[index];
		if (!entry->next) {
			return false;
		}
		do {
			if (entry->key == a_object) {
				a_clone = reinterpret_cast<NiObject*>(entry->value);
				return true;
			}
			entry = entry->next;
		} while (entry != cloneMapEnd);
		return false;
	}

	std::uint8_t  unknown00[0x0C];   // 00
	std::uint32_t cloneMapCapacity;  // 0C
	std::uint8_t  unknown10[0x08];   // 10
	CloneNode*    cloneMapEnd;       // 18
	std::uint8_t  unknown20[0x08];   // 20
	CloneNode*    cloneMapEntries;   // 28
};
static_assert(sizeof(NiCloningProcess) == 0x30, "NiCloningProcess size");

class NiObjectNET : public NiObject
{
public:
	~NiObjectNET() override;  // 00
	const NiRTTI* GetRTTI() const override;  // 02
	void LoadBinary(NiStream& a_stream) override;  // 18
	void LinkObject(NiStream& a_stream) override;  // 19
	bool RegisterStreamables(NiStream& a_stream) override;  // 1A
	void SaveBinary(NiStream& a_stream) override;  // 1B
	bool IsEqual(NiObject* a_object) override;  // 1C
	void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
	void PostLinkObject(NiStream& a_stream) override;  // 1E

	std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

class BSFixedString;
class NiAlphaProperty;
class NiCullingProcess;
class NiUpdateData;
class PerformOpFunc;

class NiAVObject : public NiObjectNET
{
public:
	NiAVObject();
	~NiAVObject() override;  // 00
	const NiRTTI* GetRTTI() const override;  // 02
	void LoadBinary(NiStream& a_stream) override;  // 18
	void LinkObject(NiStream& a_stream) override;  // 19
	bool RegisterStreamables(NiStream& a_stream) override;  // 1A
	void SaveBinary(NiStream& a_stream) override;  // 1B
	bool IsEqual(NiObject* a_object) override;  // 1C
	void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
	void PostLinkObject(NiStream& a_stream) override;  // 1E

	virtual void UpdateControllers(NiUpdateData& a_data);  // 25
	virtual void PerformOp(PerformOpFunc& a_func);  // 26
	virtual void AttachProperty(NiAlphaProperty* a_property);  // 27
	virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);  // 28
	virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);  // 29
	virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
	virtual void SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid);  // 2B
	virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2C
	virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2D
	virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2);  // 2E
	virtual void UpdateWorldBound();  // 2F
	virtual void UpdateWorldData(NiUpdateData* a_data);  // 30
	virtual void UpdateTransformAndBounds(NiUpdateData& a_data);  // 31
	virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data);  // 32
	virtual void PostAttachUpdate();  // 33
	virtual void OnVisible(NiCullingProcess& a_process);  // 34

	NiAVObject* Clone();  // callee at 0xedc850

	NiAVObject*  parent;       // 30
	std::uint8_t unk38[0x10];  // 38
	NiTransform  local;        // 48
	NiTransform  world;        // 7C
	std::uint8_t unkB0[0x44];  // B0
	std::uint32_t flags;       // F4
	std::uint8_t unkF8[0x11];  // F8
	std::uint8_t flags109;     // 109
	std::uint8_t unk10A[0x06]; // 10A
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");
