// OpenDX DRI stub generator SHA-256: 6ae1839317ea717cdb2a882034bd839096893fc3930db340cbf652a84e4a059d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Haswell
