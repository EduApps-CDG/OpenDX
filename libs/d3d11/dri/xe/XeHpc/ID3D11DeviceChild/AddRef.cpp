// OpenDX DRI stub generator SHA-256: 9c4342f20f2e6b4c2ac4a1c662e8a7293af9578c2b4f6a2afdbdafc2d6ec22cd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
