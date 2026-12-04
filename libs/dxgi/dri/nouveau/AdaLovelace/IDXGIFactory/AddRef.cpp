// OpenDX DRI stub generator SHA-256: 7c7c188380cd719a7212aa81ef6ca6d7fdda80492e4bb2a5cef21954fc5e6c03
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
