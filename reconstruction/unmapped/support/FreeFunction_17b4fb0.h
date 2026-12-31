// Source exposure: mixed (the pinned image listing, its RTTI and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing, its RTTI and the named records.
// SPDX-License-Identifier: CC0-1.0
// hkpConstraintListener, bhkConstraintDisabler: EXE_RTTI
// hkpConstraintListener, hkpConstraintListener__VFTable, hkpConstraintInstance, hkpConstraintBrokenEvent, hkpConstraintRepairedEvent, constraintAddedCallback, constraintRemovedCallback, constraintDeletedCallback, constraintViolatedCallback, constraintBreakingCallback, constraintRepairedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpConstraintListener::~hkpConstraintListener, bhkConstraintDisabler::~bhkConstraintDisabler, bhkConstraintDisabler::constraintAddedCallback, g_obj17b4fb0, Function17b4fb0: GUESS(low)
#pragma once

struct hkpConstraintInstance;
struct hkpConstraintBrokenEvent;
struct hkpConstraintRepairedEvent;

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener() {}
    virtual void constraintAddedCallback(hkpConstraintInstance* a_constraint) {}
    virtual void constraintRemovedCallback(hkpConstraintInstance* a_constraint) {}
    virtual void constraintDeletedCallback(hkpConstraintInstance* a_constraint) {}
    virtual void constraintViolatedCallback(hkpConstraintInstance* a_constraint) {}
    virtual void constraintBreakingCallback(hkpConstraintBrokenEvent* a_event) {}
    virtual void constraintRepairedCallback(hkpConstraintRepairedEvent* a_event) {}
};
static_assert(sizeof(hkpConstraintListener) == 0x8, "hkpConstraintListener size");

namespace
{
class bhkConstraintDisabler : public hkpConstraintListener
{
public:
    ~bhkConstraintDisabler() override {}
    void constraintAddedCallback(hkpConstraintInstance* a_constraint) override;
};
}

void Function17b4fb0();

extern bhkConstraintDisabler g_obj17b4fb0;
