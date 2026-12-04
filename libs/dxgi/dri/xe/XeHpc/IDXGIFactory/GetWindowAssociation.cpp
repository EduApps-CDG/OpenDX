// OpenDX DRI stub generator SHA-256: 98a63c0efa45b516a86f49adcb80bf3f326a3fb9b20783bcf64e6907d9bbf5ac
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpc
