// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, Character::HandleCharacterFaceMeshUpdate: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterFacePart, CharacterFaceNode, CharacterFaceMesh, CharacterFaceRoot, CharacterFaceBase, CharacterFaceOps, CharacterFaceNodeOps, CharacterFaceMeshOps, CharacterFaceOptions, CharacterFaceUpdate, CharacterFaceManager, CharacterFaceScene, CharacterFaceName, CharacterFaceGeometry, CharacterFaceGetBase, CharacterFacePrepare, CharacterFaceApply, CharacterFaceConfigure, CharacterFaceRefresh, CharacterFaceFinish, CharacterFaceAttach, CharacterFaceLink, CharacterFaceUpdateNode, CharacterFaceNotify, CharacterFaceUsesOverlays, CharacterFaceOverlays, CharacterFaceOverlayCount, CharacterFaceAddPart, g_CharacterFaceManager, g_CharacterFaceScene, g_CharacterFaceRefresh, g_CharacterFaceRebuild, slots, getFace, getRoot, otherSlots, find, geometry, ops, unknown00, name, parts, count, enabled, time, flags: GUESS(low)
#pragma once

class Character;
struct CharacterFaceRoot;
struct CharacterFaceNode;
struct CharacterFaceMesh;
struct CharacterFaceManager;
struct CharacterFaceScene;
struct CharacterFaceName;
struct CharacterFaceGeometry;

struct CharacterFacePart
{
    char unknown00[0x118];
    CharacterFaceName* name;
};

struct CharacterFaceBase
{
    char unknown00[0x238];
    CharacterFacePart** parts;
    unsigned char count;
};

struct CharacterFaceOps
{
    void* slots[97];
    CharacterFaceNode* (*getFace)(Character*);
    void* otherSlots[13];
    CharacterFaceRoot* (*getRoot)(Character*, bool);
};

struct CharacterFaceNodeOps
{
    void* slots[42];
    CharacterFaceMesh* (*find)(CharacterFaceNode*, CharacterFaceName**);
};

struct CharacterFaceMeshOps
{
    void* slots[9];
    CharacterFaceGeometry* (*geometry)(CharacterFaceMesh*);
};

struct CharacterFaceNode
{
    const CharacterFaceNodeOps* ops;
};

struct CharacterFaceMesh
{
    const CharacterFaceMeshOps* ops;
};

struct CharacterFaceOptions
{
    bool enabled;
};

struct CharacterFaceUpdate
{
    float time;
    unsigned flags;
};

extern CharacterFaceManager* g_CharacterFaceManager;
extern CharacterFaceScene* g_CharacterFaceScene;
extern bool g_CharacterFaceRefresh;
extern bool g_CharacterFaceRebuild;

CharacterFaceBase* CharacterFaceGetBase(Character*);
void CharacterFacePrepare(CharacterFaceManager*, CharacterFaceNode*, CharacterFacePart*, CharacterFaceBase*, bool);
void CharacterFaceApply(CharacterFaceBase*, CharacterFacePart*, CharacterFaceNode*);
void CharacterFaceConfigure(CharacterFaceBase*, CharacterFaceGeometry*);
void CharacterFaceRefresh(CharacterFaceNode*, CharacterFaceOptions*);
void CharacterFaceFinish(CharacterFaceManager*, CharacterFaceNode*, CharacterFacePart*, CharacterFaceBase*);
void CharacterFaceAttach(CharacterFaceNode*, CharacterFaceRoot*, CharacterFaceGeometry*, bool);
void CharacterFaceLink(CharacterFaceMesh*, CharacterFaceRoot*);
void CharacterFaceUpdateNode(CharacterFaceNode*, CharacterFaceUpdate*);
void CharacterFaceNotify(CharacterFaceScene*, CharacterFaceMesh*);
bool CharacterFaceUsesOverlays(CharacterFaceBase*);
CharacterFacePart** CharacterFaceOverlays(CharacterFaceBase*);
unsigned CharacterFaceOverlayCount(CharacterFaceBase*);
void CharacterFaceAddPart(CharacterFaceBase*, CharacterFacePart*, bool, bool);

class Character
{
public:
    static void HandleCharacterFaceMeshUpdate(Character* actor, CharacterFacePart* part);

    const CharacterFaceOps* ops;
};
