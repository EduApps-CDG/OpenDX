// OpenDX DRI stub generator SHA-256: 06ee69a347d5894326d912995f66c5e6e8d46cbfe57a2b4aacd9d4f243fc709f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
