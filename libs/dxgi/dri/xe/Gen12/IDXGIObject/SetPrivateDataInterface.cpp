// OpenDX DRI stub generator SHA-256: ce4da5d70135ed3f62edc9a53cf61c507016137e9de732a672d9ebf6538495c5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Reports an unimplemented IDXGIObject::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateDataInterface(::IDXGIObject& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIObject::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::xe::Gen12
