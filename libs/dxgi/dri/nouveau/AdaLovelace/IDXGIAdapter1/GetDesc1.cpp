// OpenDX DRI stub generator SHA-256: 32fe53c683cf801e9f5cd08de7eb36d68e7631346fda6774b01ea3e835d1a346
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
