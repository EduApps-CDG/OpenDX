// OpenDX DRI stub generator SHA-256: 908ad560d4fb88e87942e4b55849b4fb94eb0afa4b266318440716cc0dd4c2ff
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::GetData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::GetData(receiver, pAsync, pData, DataSize, GetDataFlags);
}

} // namespace odx::dri::d3d11::i915::Skylake
