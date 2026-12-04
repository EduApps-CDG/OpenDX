// OpenDX DRI stub generator SHA-256: 38ac4369ac9581992db7d9bc90b0753eb9a96e503c170ab3a5bd7eec588cf687
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
