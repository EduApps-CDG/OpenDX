// OpenDX DRI stub generator SHA-256: bef5a507ba85cf6d96bade60bddffe602e1e047f49b25b16a50f6133513a7978
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
