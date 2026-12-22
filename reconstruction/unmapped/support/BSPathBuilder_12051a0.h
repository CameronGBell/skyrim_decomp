// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathBuilder, BSPathBuilder::ValidateEndpoints: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathBuilderNode, BSPathBuilderPoint, BSPathBuilderRequest, BSPathBuilderResult, BSPathBuilderLog, id, position, unknown00, unknown1C, start, end, count, context, request, result, BSPathBuilderAppend, BSPathBuilderGetLog, BSPathBuilderInfo, BSPathBuilderError, BSPathBuilderWarn, BSPathBuilderConnect, g_pathBuilderDebug, g_pathBuilderVerbose, g_pathBuilderSame, g_pathBuilderDifferent, g_pathBuilderSuccess, g_pathBuilderFailure, g_pathBuilderMissingBoth, g_pathBuilderMissingStart, g_pathBuilderMissingEnd: GUESS(low)
#pragma once

struct BSPathBuilderNode
{
    unsigned id;
};

struct BSPathBuilderPoint
{
    float position[3];
};

struct BSPathBuilderRequest
{
    unsigned char unknown00[0x10];
    BSPathBuilderPoint start;
    unsigned char unknown1C[0x3C];
    BSPathBuilderPoint end;
};

struct BSPathBuilderResult
{
    unsigned char unknown00[0x80];
    unsigned count;
};

class BSPathBuilder
{
public:
    bool ValidateEndpoints(BSPathBuilderNode* first, BSPathBuilderNode* last);

    void* context;
    BSPathBuilderRequest* request;
    BSPathBuilderResult* result;
};

struct BSPathBuilderLog;
BSPathBuilderLog* BSPathBuilderGetLog(BSPathBuilder*);
void BSPathBuilderInfo(BSPathBuilderLog*, const char*, ...);
void BSPathBuilderWarn(BSPathBuilderLog*, const char*);
void BSPathBuilderError(BSPathBuilderLog*, const char*);
void BSPathBuilderAppend(BSPathBuilderResult*, const BSPathBuilderPoint*);
bool BSPathBuilderConnect(BSPathBuilder*, BSPathBuilderNode*, BSPathBuilderNode*);

extern bool g_pathBuilderDebug;
extern bool g_pathBuilderVerbose;
extern const char g_pathBuilderSame[];
extern const char g_pathBuilderDifferent[];
extern const char g_pathBuilderSuccess[];
extern const char g_pathBuilderFailure[];
extern const char g_pathBuilderMissingBoth[];
extern const char g_pathBuilderMissingStart[];
extern const char g_pathBuilderMissingEnd[];
