// OpenDX DRI stub generator SHA-256: c6670246dd0a39f0c5bbee07ff0f51e147b5dab5aa971b432524e176b56bb52c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12ResourceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
