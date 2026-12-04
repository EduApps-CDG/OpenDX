// OpenDX DRI stub generator SHA-256: 7523e00c48143ca93f664199be9cc1c3f9409c8f5de48e5dce3c24de1fd4472a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
