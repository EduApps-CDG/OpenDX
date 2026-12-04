// OpenDX DRI stub generator SHA-256: 130f29016736f7bbd6627f85171e6e160841633cacdee53e43e59697d52f40f6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::Reset(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpg
