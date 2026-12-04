// OpenDX DRI stub generator SHA-256: a5076e7a5f525946a66084c3e84a29e2b59d5675fd5449d2a0330263727331d7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
