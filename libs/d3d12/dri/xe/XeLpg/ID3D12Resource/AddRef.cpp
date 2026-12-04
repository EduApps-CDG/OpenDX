// OpenDX DRI stub generator SHA-256: 4c3b81c3f8a7b3e5c88e7f5b4db868239b8363c5fc08d104c508ac5e8fdc7e25
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
