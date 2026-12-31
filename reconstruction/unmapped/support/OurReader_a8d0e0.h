// Source exposure: mixed (pinned image listing, JsonCpp declarations through Reader.h and comparison with JsonCpp source after drafting).
// Code origin: declarations adapted from unmapped/support/Reader.h with the out-of-line error record destructor.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// nodes_, start_, end_, recoverFromError, TokenType, skipUntilToken, errors_, Token, token, readToken, type_, tokenEndOfStream: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); via unmapped/support/Reader.h
// errorCount: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT); local name confirmed after drafting in src/lib_json/json_reader.cpp
// OurReader_a8d0e0: GUESS(low) STANDIN; the prefix used in error recovery
// NodeStack, ReaderErrora8dbf0: from unmapped/support/Reader.h and unmapped/support/ReaderErrora8dbf0.h, labelled there
#pragma once

#include "Reader.h"
#include "ReaderErrora8dbf0.h"

namespace Json
{
    // Reader.h leaves destruction implicit. Here the queue uses the same record
    // declaration as the separate resize operation, with its own destructor.
    class OurReader_a8d0e0
    {
        enum TokenType : int { tokenEndOfStream = 0 };
        struct Token
        {
            TokenType type_;      // 00
            const char* start_;   // 08
            const char* end_;     // 10
        };

        bool readToken(Token& token);  // callee at 0xa8bb80
        bool recoverFromError(TokenType skipUntilToken);

        NodeStack nodes_;                   // 00
        std::deque<ReaderErrora8dbf0> errors_;  // 28
    };
}
