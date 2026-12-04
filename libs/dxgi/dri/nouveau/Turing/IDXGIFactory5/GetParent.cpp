// OpenDX DRI stub generator SHA-256: adad20e46e17ebb8a20ace1f27500c66e56ff452a6995b297ee80c3ad2b35574
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::GetParent. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
