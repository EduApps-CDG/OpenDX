// OpenDX DRI stub generator SHA-256: b33971e0e2b7cde0e5b28b20d6e7995e29e01201886b09b88c28cb026acdeda6
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
