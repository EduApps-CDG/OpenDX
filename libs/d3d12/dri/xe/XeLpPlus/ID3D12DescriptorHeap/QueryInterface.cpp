// OpenDX DRI stub generator SHA-256: 494550da1dabbd77f4e0d061447fbdb3c40090aeb31cdc251622cb54ea9650b2
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DescriptorHeapStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
