// OpenDX DRI stub generator SHA-256: 4a42a67d82240a11ce7043a4eaa96a52f60d1ee6971cc3b6405334fa81cdb37d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactoryStub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
