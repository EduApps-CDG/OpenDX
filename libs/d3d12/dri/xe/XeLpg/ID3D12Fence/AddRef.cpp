// OpenDX DRI stub generator SHA-256: efe759496f251ab9e6890e457e2ce2df7d37649a183d823677c66e28932adac6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
