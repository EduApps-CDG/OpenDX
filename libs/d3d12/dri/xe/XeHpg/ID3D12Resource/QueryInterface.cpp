// OpenDX DRI stub generator SHA-256: 26887bcc3105b7ce5db24fed86245c6d92e485663e3be6c1e69ac9ec14d7e775
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Resource::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12ResourceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12ResourceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpg
