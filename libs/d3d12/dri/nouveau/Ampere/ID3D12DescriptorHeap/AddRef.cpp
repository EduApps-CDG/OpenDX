// OpenDX DRI stub generator SHA-256: a7324a0e09f4378512f45107cd0998ceae878258e3ecdaa0901d352de85e63d6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
