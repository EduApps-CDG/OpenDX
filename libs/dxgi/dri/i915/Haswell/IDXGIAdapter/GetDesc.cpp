// OpenDX DRI stub generator SHA-256: 371dd7459c0045fe3bd33e604e0e83477296a111cea1daa425f895345c18ce9e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Haswell
