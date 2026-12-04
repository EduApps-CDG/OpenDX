// OpenDX DRI stub generator SHA-256: e640517470132f4ccea78b08fc1da56f5ad97836b979f9c858167928f15a633e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
