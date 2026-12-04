// OpenDX DRI stub generator SHA-256: 18ef43bf9a29f8ab3a30eb64d96f4d5703e1b6b85ebee2b17bc11d946eeade24
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
