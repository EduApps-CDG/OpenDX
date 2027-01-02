// OpenDX DRI stub generator SHA-256: a7c861aee9c18d2169f6c97e0020c3e004220c7a34cd1b4db96070e3d082fa68
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GetData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GetData(receiver, pAsync, pData, DataSize, GetDataFlags);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
