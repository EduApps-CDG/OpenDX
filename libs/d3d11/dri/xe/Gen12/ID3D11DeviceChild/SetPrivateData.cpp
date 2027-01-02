// OpenDX DRI stub generator SHA-256: 2db398609b1ca7f5244d91e13b9fd2de19038994e34151664a934f3bcad19fe9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceChild::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11DeviceChild::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
