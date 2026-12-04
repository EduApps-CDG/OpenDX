// OpenDX DRI stub generator SHA-256: 48eebefa0e8d0866dbd43dd0e9b16013c392b266a6617392d27aeb4f1e59d8ae
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
