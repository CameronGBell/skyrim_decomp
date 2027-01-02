// Source exposure: mixed (pinned image, community and sibling headers, symbol and CrashLogger names).
// Code origin: follows gamebryo/nianimation/NiControllerManager_f4f100.h and the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerManager, NiControllerSequence, NiAVObjectPalette: EXE_RTTI
// sequenceArray, cumulative, tempBlendSeqs, objectPalette, kInactive: CRASHLOGGER_PDB(59818@2026.10.24)
// CopyMembers, AddSequence: SYMBOLS(tesv-2013-map)
// LoadBinary, SaveBinary, Deactivate, AnimState, state, owner, NiTimeController, NiPointer, NiTObjectArray, NiTObjectSet, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveSequence, ClearTempBlendSequences, kEmptyFixedString: GUESS(low); temporary sequences are deactivated then passed out by reference.
// NiTObjectSet::GetAt, NiTObjectSet::GetSize, NiTObjectSet::RemoveAll: GUESS(low); named as in NiTArray of gamebryo/nimain/NiNode_ee1330.h.
// unk10, unk60: GUESS(low) STANDIN; unused ranges between fields accessed by these methods.
#pragma once

#include "../../gamebryo/nimain/NiNode_ee1330.h"

class NiAVObjectPalette : public NiObject
{
public:
    ~NiAVObjectPalette() override;
};

class NiControllerSequence : public NiObject
{
public:
    enum class AnimState : std::uint32_t
    {
        kInactive = 0
    };

    virtual bool Deactivate(float easeOutTime, bool transition);  // 25

    std::uint8_t unk10[0x50];     // 10
    NiControllerManager* owner;   // 60
    AnimState state;               // 68
};

class ControllerSequencePtr;

template <class T>
class NiTObjectSet
{
public:
    // The element at a position below the size.
    const T& GetAt(std::uint32_t index) const { return _data[index]; }
    // The number of elements in use.
    std::uint32_t GetSize() const { return _size; }
    // Marks the set as empty; the old elements stay in the block until they are overwritten.
    void RemoveAll() { _size = 0; }

    T* _data;                 // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t _size;      // 0C
};

class NiControllerManager : public NiTimeController
{
public:
    void CopyMembers(NiControllerManager* dest, NiCloningProcess& cloning);
    void LoadBinary(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;
    bool AddSequence(NiControllerSequence* sequence, const BSFixedString& name, bool storeTargets);  // callee at 0xf501f0
    void RemoveSequence(NiControllerSequence* sequence, ControllerSequencePtr& removed);  // callee at 0xf50460
    void ClearTempBlendSequences();

    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;  // 48
    std::uint8_t unk60[0x48];                                      // 60
    bool cumulative;                                                // A8
    NiTObjectSet<NiPointer<NiControllerSequence>> tempBlendSeqs;    // B0
    NiPointer<NiAVObjectPalette> objectPalette;                     // C0
};

extern BSFixedString kEmptyFixedString;
