// OpenDX DRI stub generator SHA-256: 1b97934f6e879cae3a14a3096c47fd68909b8065c4f8f1f8c5bf6d274b7f9a57
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Device::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
