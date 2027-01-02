// OpenDX DRI stub generator SHA-256: 1dccf4987a8e368b2ab2e592e25e43520eb40a4b76f15de3bdfb99864ecfeb32
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceChild::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceChild::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
