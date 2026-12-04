// OpenDX DRI stub generator SHA-256: ac9b11a873f0f43e7b7f25942ff32d29c0f9e8655dd0ada4394d06c3c302e101
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
