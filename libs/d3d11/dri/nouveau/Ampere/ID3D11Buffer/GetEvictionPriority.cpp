// OpenDX DRI stub generator SHA-256: 228c18912599f2d2e4741b7069c1a4b52c67f96dbb12d0f65bc480bdfa88506c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
