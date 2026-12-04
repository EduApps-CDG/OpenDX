// OpenDX DRI stub generator SHA-256: 3b8b97580db57f742c1e0a16ee1cb9eba0382db718faf01655fd165b0b31cc94
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
