// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing.
// GASRefCountBase, GASObject, GASObjectInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptObject25, GetType, unk08, unk38, unk68, prototype: GUESS(medium); from interface dispatch and delete sizes
// FreeScriptStorage: GUESS(medium); sized deallocation helper called by the deleting destructor
#pragma once

class GASObject;
template <class T>
class GASRefCountBase
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual ~GASRefCountBase();  // 02
    unsigned long long unk08[3];
};
static_assert(sizeof(GASRefCountBase<GASObject>) == 0x20, "primary base size");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();  // 00
    virtual void Unk_01();
    virtual int GetType();  // 02
    unsigned long long unk08;
    GASObject* prototype;
};

class GASObject : public GASRefCountBase<GASObject>, public GASObjectInterface
{
public:
    ~GASObject() override;  // 0xd116d0
    unsigned long long unk38[6];
};

class ScriptObject25 : public GASObject
{
public:
    ~ScriptObject25() override;  // 0xddd750
    int GetType() override;
    unsigned long long unk68[20];
};
static_assert(sizeof(ScriptObject25) == 0x108, "object size");

// ScriptObject27: GUESS(medium); type code returned by the secondary interface at 0xde0cb0
class ScriptObject27 : public ScriptObject25
{
public:
    ~ScriptObject27() override;
    int GetType() override;
};

// The deleting variant at 0xde0720 passes the complete object and its size to 0x1177a80.
void FreeScriptStorage(void* a_object, unsigned long long a_size);
