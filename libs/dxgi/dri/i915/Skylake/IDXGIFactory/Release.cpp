// OpenDX DRI stub generator SHA-256: 10a2fa4ae2b79b6327a33d77dc57a7a16d8c42d70f594b4c865f41fa84b0768e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
