// OpenDX DRI stub generator SHA-256: 91f0634a1338a199a935bb3aeba09cab4aa88d79b98e9fa3962ed3aa3d954b77
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapterStub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3
