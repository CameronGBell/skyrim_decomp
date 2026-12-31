// Source exposure: mixed (pinned image listing, JsonCpp declarations through Reader.h and comparison with JsonCpp source after drafting).
// Code origin: reconstruction with declarations from unmapped/support/Reader.h, checked against JsonCpp after drafting.
// Adapted bodies: recoverFromError treated as adapted due to similarity to open-source-parsers/jsoncpp@9cb88d2c src/lib_json/json_reader.cpp:765 (MIT).
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xa8d260 Json::Reader_a8d260::recoverFromError
// CI hash: 0xa8d260 ?recoverFromError@Reader_a8d260@Json@@AEAA_NW4TokenType@12@@Z
#include "Reader_a8d260.h"

// Skip through the requested token without keeping errors from recovery.
bool Json::Reader_a8d260::recoverFromError(TokenType skipUntilToken)
{
    const int errorCount = static_cast<int>(errors_.size());
    Token token;
    do {
        if (!readToken(token)) {
            errors_.resize(errorCount);
        }
    } while (token.type_ != skipUntilToken && token.type_ != tokenEndOfStream);
    errors_.resize(errorCount);
    return false;
}
