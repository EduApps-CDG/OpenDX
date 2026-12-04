// OpenDX DRI stub generator SHA-256: 86ccef02ffa2b057eba9b27fdb369baaf6fb38fdc69c442a048a5172a0e9ad86
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
