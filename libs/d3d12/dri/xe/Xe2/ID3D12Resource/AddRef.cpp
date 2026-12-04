// OpenDX DRI stub generator SHA-256: 106e7f838cc9f3ef3dcf57adce4b780ea71e65b8c4caba967ab449590f9b4b3b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Resource::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12ResourceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12ResourceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
