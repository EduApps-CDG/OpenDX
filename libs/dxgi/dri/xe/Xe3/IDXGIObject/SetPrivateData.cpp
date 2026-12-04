// OpenDX DRI stub generator SHA-256: da154a7ced430579e71e8e68efe7ef141b734e211383d6eb1882afb17094821e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIObject::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIObjectStub::SetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIObjectStub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::xe::Xe3
