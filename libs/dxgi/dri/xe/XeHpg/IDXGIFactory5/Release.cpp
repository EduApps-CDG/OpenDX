// OpenDX DRI stub generator SHA-256: af93f82580245fe82bb20f0e43d621f7007b915fd42ec6a84f7cce53091b84a0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
