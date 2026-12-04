// OpenDX DRI stub generator SHA-256: 5cf77c106f598513e5b3840389c0ae224fa49f4d68fd01455d6c4184b50db25e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
