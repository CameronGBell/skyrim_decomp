// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSPathBuilder, BSPathBuilder::BuildDetailedPath: CRASHLOGGER_PDB(59818@2026.10.24)
// PathBuildRequest, PathDetailData, PathBuildTracker, PathPostProcessor, Reset, ComputePathRange, BuildSegments, GetTracker, LogFailure, PostProcessA, PostProcessB, SmoothPath, g_pathFailMsg, g_pathPostProcessor, g_pathSmoothEnabled, radiusB4, startIdx88, endIdx8C, segmentCountA0, request08, path10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PathBuildRequest
{
    std::uint8_t unk00[0xB4];  // 00
    float        radiusB4;     // B4
};
static_assert(offsetof(PathBuildRequest, radiusB4) == 0xB4, "radiusB4 offset");

struct PathDetailData
{
    void Reset();  // 0x502b10

    std::uint8_t  unk00[0x88];    // 00
    std::uint32_t startIdx88;     // 88
    std::uint32_t endIdx8C;       // 8C
    std::uint8_t  unk90[0x10];    // 90
    std::uint32_t segmentCountA0; // A0
};
static_assert(offsetof(PathDetailData, startIdx88) == 0x88, "startIdx88 offset");
static_assert(offsetof(PathDetailData, endIdx8C) == 0x8C, "endIdx8C offset");
static_assert(offsetof(PathDetailData, segmentCountA0) == 0xA0, "segmentCountA0 offset");

struct PathBuildTracker
{
    void LogFailure(const char* a_msg, std::uint32_t a_start, std::uint32_t a_end);  // 0x12044c0
};

struct PathPostProcessor
{
    void PostProcessA(PathBuildRequest* a_req, PathDetailData* a_path);  // 0x11be520
    void PostProcessB(PathBuildRequest* a_req, PathDetailData* a_path);  // 0x11be5f0
    void SmoothPath(PathDetailData* a_path, float a_radius);             // 0x11be7d0
};

extern const char         g_pathFailMsg[];       // 0x1ac2be0
extern PathPostProcessor* g_pathPostProcessor;   // 0x31ec8d8
extern bool               g_pathSmoothEnabled;   // 0x20d42a8

class BSPathBuilder
{
public:
    bool BuildDetailedPath(std::uint32_t a_maxSteps);  // compared: 0x12054a0

    bool              ComputePathRange(std::uint32_t a_maxSteps, std::uint32_t* a_start, std::uint32_t* a_end);  // 0x1205300
    bool              BuildSegments();                                                                            // 0x12055e0
    PathBuildTracker* GetTracker();                                                                               // 0x120a5c0

    std::uint64_t     unk00;      // 00
    PathBuildRequest* request08;  // 08
    PathDetailData*   path10;     // 10
};
static_assert(offsetof(BSPathBuilder, request08) == 0x08, "request08 offset");
static_assert(offsetof(BSPathBuilder, path10) == 0x10, "path10 offset");
