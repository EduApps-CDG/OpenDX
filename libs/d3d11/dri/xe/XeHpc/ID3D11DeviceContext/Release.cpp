// OpenDX DRI stub generator SHA-256: f2e37b1042d62f866377c18beb06d59d5ab157b24f07f91f41d5bc39aa3d229e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
