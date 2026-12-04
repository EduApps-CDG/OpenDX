// OpenDX DRI stub generator SHA-256: 2b9897287ef47b055ddbe0797a35bdfe9e2d15875a9acdedc720f9fd84cf7f80
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
