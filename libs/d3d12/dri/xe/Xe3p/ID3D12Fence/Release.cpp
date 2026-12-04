// OpenDX DRI stub generator SHA-256: 67291030bbab471885cf4a2e9a941c185f795e74c1ebe8d414280dfc92068386
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::Release(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
