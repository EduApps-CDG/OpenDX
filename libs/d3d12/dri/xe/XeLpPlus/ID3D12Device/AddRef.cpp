// OpenDX DRI stub generator SHA-256: 50009a95272926f1c2a5df3612dc1c5cdd0a1028f5a8f56fa23f0af929316032
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
