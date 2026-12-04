// OpenDX DRI stub generator SHA-256: 006384b618401be9ffaa74de683edfd51df11b1ac5e6e34cd583c246a4c764b8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::MakeWindowAssociation(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3
