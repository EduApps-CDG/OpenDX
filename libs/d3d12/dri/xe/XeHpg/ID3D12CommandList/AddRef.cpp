// OpenDX DRI stub generator SHA-256: 4f5ec93b30ac65224fd62c473bc022fd08e58de4649b9d5998547d21aafdc0e3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
