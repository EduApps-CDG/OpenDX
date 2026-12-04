// OpenDX DRI stub generator SHA-256: a03948b6d225eab3150f38cf16f275c08a559255b41c7167ace19ad5836720c8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
