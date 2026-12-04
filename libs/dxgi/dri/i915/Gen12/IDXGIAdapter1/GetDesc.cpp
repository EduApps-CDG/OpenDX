// OpenDX DRI stub generator SHA-256: 9c4b4584396bb3120fa57294d97f16ea941df3d2d3a1c30d75df0d2a466866ea
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Gen12
