// OpenDX DRI stub generator SHA-256: cc3ddd54bc5838b55316ccfc4b218ea12528e94f78fff0f6eb78b90f70fd4994
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceChild::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceChildStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
