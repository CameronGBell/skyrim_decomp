// Source exposure: mixed (layout and body from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// TESRegionObject, TESForm, form, density, clustering, minSlope, maxSlope, flags, minHeight, maxHeight, sink, sinkVariance, sizeVariance, angleX, angleY, angleZ, color, children, parent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RegionLink, item, next, head: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RegionObjectList, CopyInto, UpdateChildren, SetDensity, SetClustering, SetMinSlope, SetMaxSlope, SetParentRadius, LimitSlopesToParent, GetFirstChild, UpdateEach, apLink, SetMinHeight, SetMaxHeight, ClampAngle, SetAngles, GetColor, GetAlpha, SetColor, SetAlpha: GUESS(low); names chosen here
// apDest, apParent, apForm, ausGenerateNearRadius, aucCopyChildren, afDensity, aucClustering, aucSlope, ausRadius, afHeight, a_value, a_low, a_high, a_size, asX, asY, asZ, auiColor, aucAlpha: GUESS(low); names chosen here
// SetGenerateNearRadius: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged TESRegionObject257e30.h
// parentRadius, generateNearRadius: GUESS(low); as in the merged TESRegionObject257e00.h
// MemoryManager: from the included header, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;
class TESRegionObject;

// A node of a list of region objects.
struct RegionLink
{
    TESRegionObject* item;  // 00
    RegionLink*      next;  // 08
};

// The child list of a region object.
class RegionObjectList
{
public:
    virtual ~RegionObjectList();

    // Copies these entries into another list, which is made first if there is none, and returns it.
    RegionObjectList* CopyInto(RegionObjectList* apDest);  // external: 0x258d90

    RegionLink head;  // 08
};

// One kind of object that a region scatters, with the limits for its placement.
class TESRegionObject
{
public:
    // Takes the memory from the game's manager.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts an entry for a form under a parent.
    TESRegionObject(TESRegionObject* apParent, TESForm* apForm, std::uint16_t ausGenerateNearRadius);  // external: 0x257590
    virtual ~TESRegionObject();

    // Keeps the slopes within those of the parent and passes the change on to the entries below.
    void UpdateChildren();  // external: 0x258070

    // Copies the settings into another entry, which is made first if there is none.
    TESRegionObject* CopyInto(std::uint8_t aucCopyChildren, TESRegionObject* apDest) const;

    // Takes a density between 0 and 100.
    void SetDensity(float afDensity)
    {
        if (afDensity >= 0.0f && afDensity <= 100.0f && afDensity != density) {
            density = afDensity;
            UpdateChildren();
        }
    }

    // Takes a clustering of at most 100.
    void SetClustering(std::uint8_t aucClustering)
    {
        if (aucClustering <= 100 && aucClustering != clustering) {
            clustering = aucClustering;
            UpdateChildren();
        }
    }

    // The first entry below this one, or nothing.
    RegionLink* GetFirstChild() const { return children ? &children->head : nullptr; }

    // Lets the entries from this one on follow a change of their parent.
    static void UpdateEach(RegionLink* apLink)
    {
        while (apLink && apLink->item) {
            apLink->item->UpdateChildren();
            apLink = apLink->next;
        }
    }

    // Keeps both slopes within those of the parent.
    void LimitSlopesToParent()
    {
        if (parent) {
            if (minSlope < parent->minSlope) {
                minSlope = parent->minSlope;
            }
            if (maxSlope > parent->maxSlope) {
                maxSlope = parent->maxSlope;
            }
        }
    }

    // NOTE: original has the steps of UpdateChildren in line in the two slope setters and calls it in the others.
    // Takes a lowest slope that fits under the highest one and keeps within the parent.
    void SetMinSlope(std::uint8_t aucSlope)
    {
        if (parent) {
            aucSlope = parent->minSlope > aucSlope ? parent->minSlope : aucSlope;
        }
        if (aucSlope <= 90 && aucSlope <= maxSlope && aucSlope != minSlope) {
            minSlope = aucSlope;
            RegionLink* link = GetFirstChild();
            LimitSlopesToParent();
            UpdateEach(link);
        }
    }

    // Takes a highest slope that fits over the lowest one and keeps within the parent.
    void SetMaxSlope(std::uint8_t aucSlope)
    {
        if (parent) {
            aucSlope = parent->maxSlope < aucSlope ? parent->maxSlope : aucSlope;
        }
        if (aucSlope <= 90 && aucSlope >= minSlope && aucSlope != maxSlope) {
            maxSlope = aucSlope;
            RegionLink* link = GetFirstChild();
            LimitSlopesToParent();
            UpdateEach(link);
        }
    }

    // Takes the radius of the objects that are placed near one another.
    void SetGenerateNearRadius(std::uint16_t ausRadius)
    {
        if (ausRadius != generateNearRadius) {
            generateNearRadius = ausRadius;
            UpdateChildren();
        }
    }

    // Takes the parent radius, which may not be smaller than the near one.
    void SetParentRadius(std::uint16_t ausRadius)
    {
        if (ausRadius >= generateNearRadius && ausRadius != parentRadius) {
            parentRadius = ausRadius;
            UpdateChildren();
        }
    }

    // Takes a lowest height that is not above the highest one.
    void SetMinHeight(float afHeight)
    {
        if (afHeight != minHeight && afHeight <= maxHeight) {
            minHeight = afHeight;
            UpdateChildren();
        }
    }

    // Takes a highest height that is not below the lowest one.
    void SetMaxHeight(float afHeight)
    {
        if (afHeight != maxHeight && afHeight >= minHeight) {
            maxHeight = afHeight;
            UpdateChildren();
        }
    }

    // Keeps an angle between two limits.
    static std::int16_t ClampAngle(std::int16_t a_value, std::int16_t a_low, std::int16_t a_high)
    {
        if (a_value < a_low) {
            a_value = a_low;
        }
        if (a_value > a_high) {
            return a_high;
        }
        return a_value;
    }

    // Takes the three angle limits, each within half a turn.
    void SetAngles(std::int16_t asX, std::int16_t asY, std::int16_t asZ)
    {
        angleX = ClampAngle(asX, -180, 180);
        angleY = ClampAngle(asY, -180, 180);
        angleZ = ClampAngle(asZ, -180, 180);
    }

    // The color without its alpha.
    std::uint32_t GetColor() const { return color & 0xFFFFFF; }

    // The alpha of the color.
    std::uint8_t GetAlpha() const { return static_cast<std::uint8_t>(color >> 24); }

    // Takes the color and keeps the alpha.
    void SetColor(std::uint32_t auiColor)
    {
        color |= 0xFFFFFF;
        color &= (auiColor | 0xFF000000);
    }

    // Takes the alpha and keeps the color.
    void SetAlpha(std::uint8_t aucAlpha)
    {
        color |= 0xFF000000;
        color &= ((static_cast<std::uint32_t>(aucAlpha) << 24) | 0xFFFFFF);
    }

    TESForm*          form;          // 08
    float             density;       // 10
    std::uint8_t      clustering;    // 14
    std::uint8_t      minSlope;      // 15
    std::uint8_t      maxSlope;      // 16
    std::uint8_t      flags;         // 17
    std::uint16_t     parentRadius;        // 18
    std::uint16_t     generateNearRadius;  // 1A
    float             minHeight;     // 1C
    float             maxHeight;     // 20
    float             sink;          // 24
    float             sinkVariance;  // 28
    float             sizeVariance;  // 2C
    std::int16_t      angleX;        // 30
    std::int16_t      angleY;        // 32
    std::int16_t      angleZ;        // 34
    std::uint32_t     color;         // 38
    RegionObjectList* children;      // 40
    TESRegionObject*  parent;        // 48
};
static_assert(sizeof(TESRegionObject) == 0x50, "TESRegionObject size");
