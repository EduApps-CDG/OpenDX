// OpenDX DRI stub generator SHA-256: 33c6a2acad356409cd959bc4ce58c6989e19e5fe22458c69905546f3c7dc3cc5
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactoryStub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
