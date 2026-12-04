// OpenDX DRI stub generator SHA-256: 8ebe7fd64fc90a161c8f9a8c68e6c81d2c82c9705f96c386ea95b085b6dd89ba
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
