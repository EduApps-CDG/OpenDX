// OpenDX DRI stub generator SHA-256: 1655a0aa6152efabae953960f15a0f2072d9ffea919608247d86f98ffd7231ca
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Gen12
