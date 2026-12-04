// OpenDX DRI stub generator SHA-256: 7b2509681f0d04184ffec3ad9977280ab40bf3537ba9916d5a32563d096dc83f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
