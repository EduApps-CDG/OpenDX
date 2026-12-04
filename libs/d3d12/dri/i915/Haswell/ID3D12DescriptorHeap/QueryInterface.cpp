// OpenDX DRI stub generator SHA-256: 05e31f877eed5e9605d3e484ee541cd5c4c2ec39eded3bba51a4a82256bcebe9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DescriptorHeapStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Haswell
