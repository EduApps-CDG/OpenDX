// OpenDX DRI stub generator SHA-256: 405d13702b7206da5789060399916e81a5001a2e5b0b6b5e8dc48494e5133418
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIObject::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIObjectStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
