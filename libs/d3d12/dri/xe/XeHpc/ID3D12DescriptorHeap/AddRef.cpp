// OpenDX DRI stub generator SHA-256: 2e115911459f3da99f6ee978dad045d5ba61ff140ce7c68b224974e1a2195afd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
