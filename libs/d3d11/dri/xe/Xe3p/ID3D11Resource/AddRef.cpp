// OpenDX DRI stub generator SHA-256: 99936cc1c27c0024649d056c19e5e93c15e798fa0d61adea425bcd05d477bcbb
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
