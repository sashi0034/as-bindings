#include "ExplicitScriptBindings.h"

#include "raylib.h"

#include <asbind20/asbind.hpp>
#include <asbind20/operators.hpp>

namespace
{
    struct RawPtr
    {
    };
}

namespace raylib_as
{
    std::function<void()> BindScriptExplicitly(asIScriptEngine* engine)
    {
        using namespace asbind20;

        (void)asbind20::ref_class<RawPtr>(engine, "RawPtr", asOBJ_NOCOUNT);

        return [engine]() mutable
        {
            // Explicit bindings can be added here if needed
        };
    }
}
