// Source exposure: mixed (the pinned image listing, its RTTI and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, its RTTI and the named records.
// SPDX-License-Identifier: CC0-1.0
// CompactingStore::MoveCallback, CompactingStore::NoopMoveCallback: EXE_RTTI
// CompactingStore::NoopMoveCallback::~NoopMoveCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// CompactingStore::MoveCallback::Move, CompactingStore::NoopMoveCallback::Move, g_obj17b10a0, Function17b10a0: GUESS(low)
#pragma once

namespace CompactingStore
{
class MoveCallback
{
public:
    virtual void Move() = 0;
    virtual ~MoveCallback() {}
};

class NoopMoveCallback : public MoveCallback
{
public:
    void Move() override {}
    ~NoopMoveCallback() override {}
};
}

void Function17b10a0();

extern CompactingStore::NoopMoveCallback g_obj17b10a0;
