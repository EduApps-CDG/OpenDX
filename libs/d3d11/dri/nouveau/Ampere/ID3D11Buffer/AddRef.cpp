// OpenDX DRI stub generator SHA-256: d6a321ca93e74099036ddf4de8a652d592e30df67c1de548c32c4718ff20a0e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
