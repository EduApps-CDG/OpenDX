// OpenDX DRI stub generator SHA-256: 0a9c9361e21fc6aec17a8d6fd595141450048fde2e3de624c4489905a886474d
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
