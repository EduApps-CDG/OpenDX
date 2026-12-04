// OpenDX DRI stub generator SHA-256: 05df1811c501719a2c95b318e5965c88855300574decb5fb89b56b05fd9221fb
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
