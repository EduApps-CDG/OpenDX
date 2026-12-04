// OpenDX DRI stub generator SHA-256: 8d7cd023b72dc6146233b293f1c89a7d06b0574453169f4e3729d259acc97b2d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Reports an unimplemented IDXGIObject::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIObjectStub::GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIObject::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
