// OpenDX DRI stub generator SHA-256: 1e7ee3bdc89db49328f61093be8c1c1be4c191a261c706a3c9d20a597b701df9
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
