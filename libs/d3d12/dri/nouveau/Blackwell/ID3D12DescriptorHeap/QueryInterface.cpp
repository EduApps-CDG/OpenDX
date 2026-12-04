// OpenDX DRI stub generator SHA-256: fa0d585efc73384ed6ab0c2566b1923592a11c13fd06e99e47865a905eabb9c5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DescriptorHeapStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
