// OpenDX DRI stub generator SHA-256: 309d16f4dbcd52f7aa7cf3503c0aca52bed514716b217641a36c66474959037d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
