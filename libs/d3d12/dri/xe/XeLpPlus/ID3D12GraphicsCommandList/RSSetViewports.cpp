// OpenDX DRI stub generator SHA-256: f2434283fb22bf6eded14f2e8eecd6c2e6e3140669e29d9a1931ec005a7f9989
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::RSSetViewports(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
