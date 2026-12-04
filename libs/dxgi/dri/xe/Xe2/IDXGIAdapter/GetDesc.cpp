// OpenDX DRI stub generator SHA-256: 76b84b341ffa940b29f637f3fbdfe8292f651e5ad1bb959f488aa550ed5a01f5
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIAdapterStub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe2
