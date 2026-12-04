// OpenDX DRI stub generator SHA-256: 2940b307b1d278d2ba43c1588b50d21c5e98685f1ad00e9e1e9c3c0a47b8d68b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapterStub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpg
