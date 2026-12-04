// OpenDX DRI stub generator SHA-256: 0a87f0b9251a0f671fc1a1b024339197e28c983ee3f6b450312bd361ada9c94a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIObjectStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpg
