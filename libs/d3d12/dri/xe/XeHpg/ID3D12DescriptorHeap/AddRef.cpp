// OpenDX DRI stub generator SHA-256: d79b65463ad295eece2731d529082b7426f255115ab45f16841975b07510c077
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DescriptorHeapStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
