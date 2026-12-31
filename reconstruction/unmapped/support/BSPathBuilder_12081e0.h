// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathBuilder, BSPathBuilder::FindVirtualNodeExitPoint: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathBuilderNode, BSPathBuilderList, BSPathBuilderPoint, BSPathBuilderLog, BSPathBuilderTrace, BSPathBuilderFirstMessage, BSPathBuilderPairMessage, BSPathBuilderLastMessage, BSPathBuilderTryExit, BSPathBuilderTryPair, BSPathBuilderIndex, BSPathBuilderFind, prefix, flags, tail, capacity, storage, local, heap, count, nodes: GUESS(low)
// BSPathBuilder::FindVirtualNodeEntryPoint, entry: GUESS(low); named after FindVirtualNodeExitPoint
#pragma once

struct BSPathBuilderNode
{
    unsigned char prefix[0x2B];
    unsigned char flags;
    unsigned char tail[0xC];
};

struct BSPathBuilderList
{
    unsigned char prefix[8];
    int capacity;
    union {
        BSPathBuilderNode local[2];
        BSPathBuilderNode* heap;
    } storage;
    unsigned count;
};

struct BSPathBuilderPoint;

class BSPathBuilder
{
public:
    bool FindVirtualNodeEntryPoint(BSPathBuilderNode* to, BSPathBuilderNode* from, BSPathBuilderPoint* entry);
    bool FindVirtualNodeExitPoint(BSPathBuilderNode* from, BSPathBuilderNode* to, BSPathBuilderPoint* exit);

    unsigned char prefix[0x10];
    BSPathBuilderList* nodes;
};

extern "C" {
void* BSPathBuilderLog(BSPathBuilder*);
void BSPathBuilderTrace(void*, const char*, ...);
extern const char BSPathBuilderFirstMessage[];
extern const char BSPathBuilderPairMessage[];
extern const char BSPathBuilderLastMessage[];
bool BSPathBuilderTryExit(BSPathBuilder*, BSPathBuilderNode*, BSPathBuilderNode*, BSPathBuilderPoint*);
bool BSPathBuilderTryPair(BSPathBuilder*, BSPathBuilderNode*, BSPathBuilderNode*, BSPathBuilderPoint*, bool);
unsigned BSPathBuilderIndex(BSPathBuilderList*, BSPathBuilderNode*);
}
