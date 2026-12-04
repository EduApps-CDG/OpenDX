// OpenDX DRI stub generator SHA-256: 52c8f19b9035cb85f3c3ca45a5c852c066739a996b7e68d53049623710f4675a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
