// OpenDX DRI stub generator SHA-256: 63ba38113e8ebd6f09b8772222b0b5f2173fec4181ab5b85ef08053c4731b07b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapterStub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
