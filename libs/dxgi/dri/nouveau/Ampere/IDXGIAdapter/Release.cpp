// OpenDX DRI stub generator SHA-256: 967b43a9e425e1f06511fb8fd9046d2175b95951267ffdf30026b34d0f62b2e4
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
