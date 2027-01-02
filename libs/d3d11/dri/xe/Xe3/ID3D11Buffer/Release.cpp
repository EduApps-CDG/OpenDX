// OpenDX DRI stub generator SHA-256: 25ff35ba5659c57ef5eaa40e701e8a0a7971cbbc73cf6fbc65b7588928374590
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
