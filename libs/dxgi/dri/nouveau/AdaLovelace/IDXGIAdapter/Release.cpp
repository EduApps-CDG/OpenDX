// OpenDX DRI stub generator SHA-256: 6b891d01f5a30d6703f45ed3acfaf96c909b1189af40f8ea4927029b51f6b481
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
