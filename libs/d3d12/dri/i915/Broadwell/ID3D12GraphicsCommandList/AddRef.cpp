// OpenDX DRI stub generator SHA-256: 67310c15b6eb71f140d094d0de980b0cbc73b0fd72c554dbd2eaf2f165b22001
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12GraphicsCommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
