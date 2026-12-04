// OpenDX DRI stub generator SHA-256: 5a32293c0d0cb5ee3de56f3529c1c59de96d0840bcd378a73433bece742670fe
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactoryStub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
