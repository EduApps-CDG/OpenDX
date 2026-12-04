// OpenDX DRI stub generator SHA-256: 0f2f5980a6738fc29092173887704a54f9b89ffe8f3a11255ac56336de6d1fd1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
