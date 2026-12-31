// Source exposure: mixed (project headers with community declarations, here thirdparty/scaleform/GASFnCall_d0c840.h, and the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// ASConstString, AddReference, CreateConstString, FindPrototyped27de0, GASEnvironment, GASObject, GASObjectInterface, GASStringContext, GASValue, MemberValue, Set__proto__, globalContext, heap, kNotEnumerable, node, stringContext: from thirdparty/scaleform/GASFnCall_d0c840.h and the headers it includes, labelled there
// LoadVars_d87350, LoadVarsConstructor_d87900, CreateObject, a_env, a_text, a_context, a_object, a_listener, StringValue_d87350, bytesLoaded, bytesTotal, InitializeBroadcaster_d87350, AddListener_d87350, g_firstKey_d87350, g_secondKey_d87350, g_initialValue_d87350, kLoadVarsPrototype: STANDIN GUESS(low)
#pragma once

#include <cstddef>

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

extern const char g_initialValue_d87350[];
extern const char g_firstKey_d87350[];
extern const char g_secondKey_d87350[];

void InitializeBroadcaster_d87350(GASStringContext* a_context, GASObjectInterface* a_object);  // callee at 0xdb95c0
void AddListener_d87350(GASEnvironment* a_env, GASObjectInterface* a_object, GASObjectInterface* a_listener);  // callee at 0xdb8df0

class LoadVars_d87350 : public GASObject
{
public:
    explicit LoadVars_d87350(GASEnvironment* a_env);
    ~LoadVars_d87350() override;
    bool SetMember(GASStringContext*, const ASConstString&, const GASValue&, const std::uint8_t&) override;  // callee at 0xd14300

    double bytesLoaded;
    double bytesTotal;
};
static_assert(offsetof(LoadVars_d87350, bytesLoaded) == 0x68, "loaded count");
static_assert(offsetof(LoadVars_d87350, bytesTotal) == 0x70, "total count");

// The script function that makes LoadVars objects. Its base and its other virtual functions are not declared here.
class LoadVarsConstructor_d87900
{
public:
    // Makes a LoadVars object on the heap of the environment's global context; null when the heap has no room.
    GASObject* CreateObject(GASEnvironment* a_env);  // compared: 0xd87900
};

struct StringValue_d87350 : GASValue
{
    // Keep a reference to the string until the value is destroyed.
    inline explicit StringValue_d87350(const ASConstString& a_text) : GASValue(kString)
    {
        string = a_text.node;
        string->AddReference();
    }
};
