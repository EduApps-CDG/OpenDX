// OpenDX DRI stub generator SHA-256: c927c618a398245497d65115001ac5f0ef913bab583137a0e5cb5c8af929e1c0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
