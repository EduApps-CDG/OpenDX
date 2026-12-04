// OpenDX DRI stub generator SHA-256: 512d66ba97327359b2fb8addf726928e11699cd91600fd8f92f2c91cb0039bf1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
