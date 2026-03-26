#pragma once

#include <angelscript.h>
#include <functional>

namespace raylib_as
{
    std::function<void()> BindScriptExplicitly(asIScriptEngine* engine);
}
