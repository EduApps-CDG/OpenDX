// OpenDX DRI stub generator SHA-256: a37cf0847c16a5852b54a8c3adc1c0f6c1a930f3a381b95808482a0ca0d5c611
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12ResourceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2
