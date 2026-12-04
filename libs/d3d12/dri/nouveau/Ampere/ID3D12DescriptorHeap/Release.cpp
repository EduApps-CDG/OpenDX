// OpenDX DRI stub generator SHA-256: c1a63c4c6726840ccdaa25e716c64f812559a177e31d44d5b9fbb6e7edfdadbb
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
