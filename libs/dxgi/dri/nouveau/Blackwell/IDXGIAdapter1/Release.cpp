// OpenDX DRI stub generator SHA-256: 094ef513dbf33028233d539102ae9d382bf8dea54c2267abb28ea95184c33b90
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
