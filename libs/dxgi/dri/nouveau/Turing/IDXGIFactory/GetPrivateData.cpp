// OpenDX DRI stub generator SHA-256: 9d51943f049fc5e4803ef8936421b3d856bbe323acf97ddd3b4beef5bcb0879d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Reports an unimplemented IDXGIFactory::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::nouveau::Turing
