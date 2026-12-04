// OpenDX DRI stub generator SHA-256: 5d93293e7cee98dc58953fbd2182084d747998219c682dc349fb13fafa7f0d95
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
