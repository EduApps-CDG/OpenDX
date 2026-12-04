// OpenDX DRI stub generator SHA-256: c3e5b58781a3a96d83f2151e98c644e7fbf8572de41438c237afa3b9c03d165f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter::Release. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
