// OpenDX DRI stub generator SHA-256: c174999bc383c309789fee07c75b488671aa61a87d769d02ea197d01ba5040d3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IceLake
