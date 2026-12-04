// OpenDX DRI stub generator SHA-256: 907c3644396acc65859e2270e0598b2a00136abfb2e30bc79333db12d58ff68a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3p
