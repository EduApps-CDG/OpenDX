// OpenDX DRI stub generator SHA-256: faf3614114a48ad44b55cb08133e8fe1d0b418211f3e61c04595cc980f16f2df
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
