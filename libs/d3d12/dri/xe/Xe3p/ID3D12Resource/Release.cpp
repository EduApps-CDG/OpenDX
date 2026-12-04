// OpenDX DRI stub generator SHA-256: e0a0e57271761bb98639d54810e1c752d0d01d38c1d26ce11451fc747287ae95
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
