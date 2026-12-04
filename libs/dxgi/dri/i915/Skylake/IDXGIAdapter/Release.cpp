// OpenDX DRI stub generator SHA-256: 8a3185f5ec0f16aa24b12f1be1e299d1710672d91c2ec3a596519fa47691e922
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
