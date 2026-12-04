// OpenDX DRI stub generator SHA-256: 0e155cc1d641edf51d4f3c836123307f9efc46b31237a96f055d23263bcadeb7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
