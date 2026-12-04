// OpenDX DRI stub generator SHA-256: a8ffa828d0ccf409592543156d4f9c02cf31d3f194b74f2d4d9c6ea4a542ec0f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
