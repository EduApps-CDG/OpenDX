// OpenDX DRI stub generator SHA-256: b35aaaa5b55f2719eb8e77465ab27cd9ae0f89d75a133cb631792f31b5eafb1d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11InputLayout::GetDevice and returns a safe fallback. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11InputLayout::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
