// OpenDX DRI stub generator SHA-256: eff3ba6cde497f1d47811f2a536358dbf927338ba700a1eae5cdc49dfbadf4ae
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
