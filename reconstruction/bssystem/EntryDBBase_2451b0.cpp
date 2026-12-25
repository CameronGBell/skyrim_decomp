// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in EntryDB_246390.h
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2451b0 BSResource::EntryDBBase<BSResource::EntryDBTraits<LipSynchAnimDB::DBTraits>>::~EntryDBBase
// CI hash: 0x2451b0 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@LipSynchAnimDB@@V?$EntryDB@UDBTraits@LipSynchAnimDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0x42adb0 BSResource::EntryDBBase<BSResource::EntryDBTraits<BSFaceGenDB::TRI::DBTraits>>::~EntryDBBase
// CI hash: 0x42adb0 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@TRI@BSFaceGenDB@@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0x507050 BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBtoDB::DBTraits>>::~EntryDBBase
// CI hash: 0x507050 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0x50d5f0 BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBttDB::DBTraits>>::~EntryDBBase
// CI hash: 0x50d5f0 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSBttDB@@V?$EntryDB@UDBTraits@BGSBttDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0x512ac0 BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBtrDB::DBTraits>>::~EntryDBBase
// CI hash: 0x512ac0 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0xbc6660 BSResource::EntryDBBase<BSResource::EntryDBTraits<BShkbHkxDB::DBTraits>>::~EntryDBBase
// CI hash: 0xbc6660 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BShkbHkxDB@@V?$EntryDB@UDBTraits@BShkbHkxDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0xfca770 BSResource::EntryDBBase<BSResource::EntryDBTraits<BSModelDB::DBTraits>>::~EntryDBBase
// CI hash: 0xfca770 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// 0x1175130 BSResource::EntryDBBase<BSResource::EntryDBTraits<ScaleformFile::DBTraits>>::~EntryDBBase
// CI hash: 0x1175130 ??1?$EntryDBBase@U?$EntryDBTraits@UDBTraits@ScaleformFile@@V?$EntryDB@UDBTraits@ScaleformFile@@@BSResource@@@BSResource@@@BSResource@@QEAA@XZ
// Adapted bodies: none
#include "EntryDBBase_2451b0.h"

// Takes every entry out of the load queues and the release queues, gives its arguments back to the pool and marks it as
// released. The members are destroyed after that.
template <class Traits>
BSResource::EntryDBBase<Traits>::~EntryDBBase()
{
    for (std::uint32_t i = 0; i < kLoadQueues; ++i) {
        this->DropFromOneQueue(loadQueues);
    }
    for (std::uint32_t i = 0; i < Traits::DBTraits::kReleaseQueues; ++i) {
        this->DropFromOneQueue(releaseQueues);
    }
}

// The compared databases; the body is in the template.
template BSResource::EntryDBBase<BSResource::EntryDBTraits<LipSynchAnimDB::DBTraits, BSResource::EntryDB<LipSynchAnimDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BSFaceGenDB::TRI::DBTraits, BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBtoDB::DBTraits, BSResource::EntryDB<BGSBtoDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBttDB::DBTraits, BSResource::EntryDB<BGSBttDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BGSBtrDB::DBTraits, BSResource::EntryDB<BGSBtrDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BShkbHkxDB::DBTraits, BSResource::EntryDB<BShkbHkxDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<BSModelDB::DBTraits, BSResource::EntryDB<BSModelDB::DBTraits>>>::~EntryDBBase();
template BSResource::EntryDBBase<BSResource::EntryDBTraits<ScaleformFile::DBTraits, BSResource::EntryDB<ScaleformFile::DBTraits>>>::~EntryDBBase();
