// OpenDX DRI stub generator SHA-256: 8792ebee125fb959978c79982776b96afb97b7bf8ec755920ae94dbf1430276f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
