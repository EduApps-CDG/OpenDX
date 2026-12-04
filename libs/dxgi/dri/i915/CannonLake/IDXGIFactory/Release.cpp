// OpenDX DRI stub generator SHA-256: 5daab96e212ff86c581318327805a8d4d5d4e60b814bb124e0a35aa1411e37e8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
