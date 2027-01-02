// OpenDX DRI stub generator SHA-256: 18a2cb33d436fadf22ce04dd0277cc43bd5adbf2c6a14dde0e8f59dd130883e5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
