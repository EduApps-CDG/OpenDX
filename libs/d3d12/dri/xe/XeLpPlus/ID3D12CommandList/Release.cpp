// OpenDX DRI stub generator SHA-256: 4f39becbdbdb74ec2f41ba01b8b4a2a3375bac0f89a9b7bd5f4a817b7bba824b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
