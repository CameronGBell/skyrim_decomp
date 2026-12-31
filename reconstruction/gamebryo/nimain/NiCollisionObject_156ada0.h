// Source exposure: binary-analysis.
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// NiStream, NiObject, NiCollisionObject: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// NiStream::ReadLinkID, NiObject::LinkObject, NiCollisionObject::LinkObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCollisionObject::sceneObject: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../declarations/NiRefObject.h"

class NiObject;

class NiStream
{
public:
    NiObject* ReadLinkID();
};

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class NiObject : public NiRefObject
{
public:
    void LinkObject(NiStream& a_stream);
};
static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiCollisionObject : public NiObject
{
public:
    void LinkObject(NiStream& a_stream);

    NiObject* sceneObject;
};
static_assert(offsetof(NiCollisionObject, sceneObject) == 0x10, "sceneObject offset");
