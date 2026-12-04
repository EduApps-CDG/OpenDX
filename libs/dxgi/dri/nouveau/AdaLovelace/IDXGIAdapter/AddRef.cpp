// OpenDX DRI stub generator SHA-256: e7d98219ed173d7a9092d12a1c84505bef54c045b60d79b8829959cba5acaedb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
