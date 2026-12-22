// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BeamProjectile, BeamProjectile::RegisterProceduralGeomSinks, NiAVObject, NiNode, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// BeamEventSink, BeamEventSource, BeamGeomExtraData, BeamSinkContext, g_proceduralGeomExtraName, AddEventSink, GetExtraData, AsNode, Slot00, Slot01, Slot02, eventSource48, children118, childCount122, beam, unk00, unk118, unk120, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};

class BeamEventSink
{
public:
    virtual ~BeamEventSink();  // 00
};

struct BeamEventSource
{
    void AddEventSink(BeamEventSink* a_sink);  // external: 0x7e1460
};

struct BeamGeomExtraData
{
    std::uint8_t    unk00[0x48];    // 00
    BeamEventSource eventSource48;  // 48
};
static_assert(offsetof(BeamGeomExtraData, eventSource48) == 0x48, "BeamGeomExtraData::eventSource48 offset");

class NiNode;

class NiAVObject
{
public:
    virtual void    Slot00();  // 00
    virtual void    Slot01();  // 01
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03 (+0x18)
};

class NiNode : public NiAVObject
{
public:
    BeamGeomExtraData* GetExtraData(const BSFixedString& a_name);  // external: 0xeeb7a0

    std::uint8_t  unk08[0x110];   // 08
    NiAVObject**  children118;    // 118
    std::uint16_t unk120;         // 120
    std::uint16_t childCount122;  // 122
};
static_assert(offsetof(NiNode, children118) == 0x118, "NiNode::children118 offset");
static_assert(offsetof(NiNode, childCount122) == 0x122, "NiNode::childCount122 offset");

class BeamProjectile;

struct BeamSinkContext
{
    BeamProjectile* beam;  // 00
};

extern const BSFixedString g_proceduralGeomExtraName;  // external: 0x332fe48

// Projectile that recursively registers itself as a procedural geometry event sink on a scene subtree.
class BeamProjectile
{
public:
    static std::uint32_t RegisterProceduralGeomSinks(NiAVObject* a_object, BeamSinkContext* a_ctx);  // compared: 0x7e0970

    std::uint8_t  unk00[0x1E0];  // 00
    BeamEventSink sink1E0;       // 1E0
};
static_assert(offsetof(BeamProjectile, sink1E0) == 0x1E0, "BeamProjectile::sink1E0 offset");
