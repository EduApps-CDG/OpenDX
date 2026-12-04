// OpenDX DRI stub generator SHA-256: 14713ee13aaf638478882397498f01419aad03066ed14f9928244b1792873488
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
