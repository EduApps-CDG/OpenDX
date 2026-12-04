// OpenDX DRI stub generator SHA-256: 8678889303378be618a6eae09288ffa89dfc2557a04bb515860b44ce6004e621
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory::GetParent. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
