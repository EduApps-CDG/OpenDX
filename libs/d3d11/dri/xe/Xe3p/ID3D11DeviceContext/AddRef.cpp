// OpenDX DRI stub generator SHA-256: 77363a403272ff2a8d9c0afe69123bfc15a165fa260535792fa80ddce4a76946
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
