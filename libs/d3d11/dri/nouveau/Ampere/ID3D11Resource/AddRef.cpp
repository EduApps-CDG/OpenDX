// OpenDX DRI stub generator SHA-256: 57ce9aeb7ebf70af212801a9c430451101696b2a76a92e77c03868211496ddbb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
