// OpenDX DRI stub generator SHA-256: 55983718b3809cd9080729b9389910dc03ae7d68c25ee699022d50579c6c051d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
