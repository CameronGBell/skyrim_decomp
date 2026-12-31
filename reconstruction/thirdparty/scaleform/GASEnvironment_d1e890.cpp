// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd1e890 GASEnvironment::FindRootd1e890
// CI hash: 0xd1e890 ?FindRootd1e890@GASEnvironment@@QEAA?AURootResultd1e890@@AEBURootLookupd1e890@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "GASEnvironment_d1e890.h"

// Compares the name with the two fixed names, exactly for the newer versions of the movie file, and otherwise reads it
// as the name of a level.
RootResultd1e890 GASEnvironment::FindRootd1e890(const RootLookupd1e890& a_lookup)
{
    const GASGlobalContext* const context = globalContext;
    const GASString&              name = *a_lookup.name;
    if (version > kLastVersionIgnoringCase) {
        if (context->Equals(GASGlobalContext::kRootName, name)) {
            a_lookup.result->SetAsCharacter(target->GetRootMovie(0));
            return RootResultd1e890::kFound;
        }
        if (context->Equals(GASGlobalContext::kGlobalName, name)) {
            a_lookup.result->SetAsObject(context->globalObject);
            return RootResultd1e890::kFound;
        }
    } else {
        if (context->EqualsIgnoringCase(GASGlobalContext::kRootName, name)) {
            a_lookup.result->SetAsCharacter(target->GetRootMovie(0));
            return RootResultd1e890::kFound;
        }
        // The context and the name are read again here: the test above may have called out to make the lower-case form.
        if (globalContext->EqualsIgnoringCase(GASGlobalContext::kGlobalName, *a_lookup.name)) {
            a_lookup.result->SetAsObject(globalContext->globalObject);
            return RootResultd1e890::kFound;
        }
    }

    char*              end = nullptr;
    const std::int32_t level = Functiond4c9c0(a_lookup.name->c_str(), &end, version > kLastVersionIgnoringCase);
    if (level != -1 && *end == 0) {
        if (GFxASCharacter* const movie = target->GetLevelMovie(level)) {
            a_lookup.result->SetAsCharacter(movie);
            return RootResultd1e890::kFound;
        }
        return RootResultd1e890::kNoSuchLevel;
    }
    return RootResultd1e890::kNotRoot;
}
