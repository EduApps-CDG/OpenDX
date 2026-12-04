// OpenDX DRI stub generator SHA-256: b98e9294cc61a6cf5bbae7b5d83d12cc9c05ba608e1c58e16eaad33826f30881
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
