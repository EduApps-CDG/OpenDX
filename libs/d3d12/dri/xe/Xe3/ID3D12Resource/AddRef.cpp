// OpenDX DRI stub generator SHA-256: c8de363a518a1ce1dcb6aac51eba23449ca851e5e54b3637c51feac9bf6aaf4d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12ResourceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
