// OpenDX DRI stub generator SHA-256: 81a74c11b59e897cddcf6f88f49315ef36a5efc3dc7dba700a915c71e1df2bd5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
