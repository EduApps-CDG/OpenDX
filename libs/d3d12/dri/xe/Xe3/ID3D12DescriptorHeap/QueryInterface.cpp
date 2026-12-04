// OpenDX DRI stub generator SHA-256: e3525cb874807e732ccd3c67627c0b1b772d14a9508ef9da8a20e8c3fc6b8a25
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::ID3D12DescriptorHeap& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DescriptorHeapStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe3
