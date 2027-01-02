// OpenDX DRI stub generator SHA-256: c5c3c627bf94b8c8314bbdccef09e145f23f1816ec615a0cb5f976e85d0c36d8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11Device::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
