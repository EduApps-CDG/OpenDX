// OpenDX DRI stub generator SHA-256: b50d1721d6964a792d3a52a40a1e1b5c5b89aeb6e0c72ba6a5e864e2f88c0d11
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
