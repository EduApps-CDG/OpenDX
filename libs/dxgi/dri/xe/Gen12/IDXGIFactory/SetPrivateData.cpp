// OpenDX DRI stub generator SHA-256: ee8dac851c08c67310627c10a1fedc90f095b1a2546ba67ae560e36301a60b98
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIFactory::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
