// OpenDX DRI stub generator SHA-256: 744d59e2fc682f7a9fba4d4317075e10f320aa07f8897372c4833a6fe75836d2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
