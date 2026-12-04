// OpenDX DRI stub generator SHA-256: 9e05e75a23c625f9f9e54222559f9b24eebb9613af07ccc77f55c00effcbc1dd
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
