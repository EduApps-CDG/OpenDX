// OpenDX DRI stub generator SHA-256: f5e4f0513cebdaf91c4dfaba3dab79dba51f3cd18d4591e2be8dbf2220c1cf5a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
