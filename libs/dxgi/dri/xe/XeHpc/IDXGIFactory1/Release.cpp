// OpenDX DRI stub generator SHA-256: 18b45c543145c35cf3dfb610c2532959b752651a898bc045f428d30647a3dc8f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
