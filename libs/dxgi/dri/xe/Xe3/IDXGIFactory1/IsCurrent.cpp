// OpenDX DRI stub generator SHA-256: 35715619b8f3ed6f926baa1d3c23e2a8f2c3b1684423487d1596bb2bf1258dd0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
