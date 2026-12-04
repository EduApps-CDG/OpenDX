// OpenDX DRI stub generator SHA-256: fa54848d3c231af8520141f2cbffb35f182d5640abda94364a88beeecb0d6f09
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
