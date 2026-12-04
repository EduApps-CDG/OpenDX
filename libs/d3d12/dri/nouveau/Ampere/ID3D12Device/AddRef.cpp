// OpenDX DRI stub generator SHA-256: 6785832e7edc6068e2dd37eb6107fde002268dde11acd1d3d577358b5e3df0ab
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
