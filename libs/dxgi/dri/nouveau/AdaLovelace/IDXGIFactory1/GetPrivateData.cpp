// OpenDX DRI stub generator SHA-256: 23c3002dfc0db8a14ba56e53053e5a24a2797f53ffcdb286b091a2e89ee2285a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
