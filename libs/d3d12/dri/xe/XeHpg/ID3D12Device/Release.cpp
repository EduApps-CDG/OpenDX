// OpenDX DRI stub generator SHA-256: 284f4d210d88a8ba370ef7e02a75d4a148cd9723fc1bfb9479854f0debde9329
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
