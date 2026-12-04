// OpenDX DRI stub generator SHA-256: be7296c067eadedd58913671e42391f3ec43ed5d978177a864833b9a50fa1685
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
