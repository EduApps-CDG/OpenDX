// OpenDX DRI stub generator SHA-256: 8ee297d1b9413194fadcecb004be756f07b14df67a82a7ff7387213ec723d905
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
