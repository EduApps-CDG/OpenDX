// OpenDX DRI stub generator SHA-256: ff1ae000fa0dae74a1afa71a72ea761ce5cb047c4b9422f92953c63ed0731007
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
