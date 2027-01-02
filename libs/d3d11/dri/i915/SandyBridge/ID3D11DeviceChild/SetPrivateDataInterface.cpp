// OpenDX DRI stub generator SHA-256: 093235192d9b5401a1b30fb27d33dd3d135d369bd19f70ddf0918b7fe686667d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceChild::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11DeviceChild::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
