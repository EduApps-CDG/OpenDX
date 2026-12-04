// OpenDX DRI stub generator SHA-256: b6248f6512781a4e8140e15aad12c452b5a39fd95fa10ae4f83329e9873bc55b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
