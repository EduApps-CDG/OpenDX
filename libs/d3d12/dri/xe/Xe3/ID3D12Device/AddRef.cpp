// OpenDX DRI stub generator SHA-256: 2f1970ff4c9f2c12dc5afec2c4d6f507d5771d94f9672b534b998c559ae1ec0d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
