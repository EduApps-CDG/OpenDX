// OpenDX DRI stub generator SHA-256: 3255b76628d00cc1c9ffb4c4e5d1f7503cefa9f3ee73c557031cf032e4a1b4ea
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
