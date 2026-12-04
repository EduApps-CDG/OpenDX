// OpenDX DRI stub generator SHA-256: 14039774f13b2499abd4388def12cc9bbb017c0a1df2dd16e91e301c2bb41b54
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIObject::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIObject::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
