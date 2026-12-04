// OpenDX DRI stub generator SHA-256: e3b12721eca01f35fb9cee94bf6fd9d9cc56977482cbc60fb331e2c3f5e320dc
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
