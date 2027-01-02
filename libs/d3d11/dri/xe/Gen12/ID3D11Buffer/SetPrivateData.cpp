// OpenDX DRI stub generator SHA-256: 1470a753312d6280c67fc798721e487ca6664865e838e921b05bb17b229a217f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11BufferStub::SetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11Buffer::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
