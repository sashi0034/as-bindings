#pragma once
#include <string>

#include "angelscript.h"

namespace raylib_as
{
    void GenerateScriptPredefined(const asIScriptEngine* engine, const std::string& path);
}
