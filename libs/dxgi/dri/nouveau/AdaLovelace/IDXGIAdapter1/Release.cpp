// OpenDX DRI stub generator SHA-256: 65c6899a778c72908cef97f1e307ea0198be72aad37a0112c2c68934dd4db127
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
