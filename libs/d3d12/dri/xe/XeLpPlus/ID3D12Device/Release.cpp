// OpenDX DRI stub generator SHA-256: dd375c5953118c1454cb1e368d41bfb89678898f1578319b6bfefea2504c47bf
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
