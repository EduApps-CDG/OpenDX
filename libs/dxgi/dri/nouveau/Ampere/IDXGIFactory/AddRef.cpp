// OpenDX DRI stub generator SHA-256: cbefc608852c7a55b6184187453f4262486d7360f8e6b322cdd21e594d6f9f0f
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
