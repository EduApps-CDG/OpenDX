// OpenDX DRI stub generator SHA-256: 1c1f2b762dd50bfd0175419fe47e4f83e1ad4845e09a7fb70a5c010a0f618461
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
