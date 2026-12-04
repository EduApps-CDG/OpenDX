// OpenDX DRI stub generator SHA-256: d37893310a2e406cad32a1569c30d98e857b6152221641ca7bef821b97bb3473
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12FenceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
