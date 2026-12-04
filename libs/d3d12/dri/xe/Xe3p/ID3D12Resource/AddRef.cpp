// OpenDX DRI stub generator SHA-256: 59ce905287d2c664520b1572aaec6fa180ae24798acffeb0f8b6c74ffebf6f97
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
