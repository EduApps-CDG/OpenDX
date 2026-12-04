// OpenDX DRI stub generator SHA-256: 7086b8fe9ebfd4bef3016c7ffc9bc11e9a080191650f7b1bbaf2d4982fa11f90
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
