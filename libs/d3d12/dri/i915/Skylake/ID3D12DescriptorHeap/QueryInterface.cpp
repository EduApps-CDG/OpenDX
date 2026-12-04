// OpenDX DRI stub generator SHA-256: afe24b03f723703881747d0ff5904829df30e164846d54217d571492d0575fe2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::ID3D12DescriptorHeap& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DescriptorHeapStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Skylake
