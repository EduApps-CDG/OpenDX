// OpenDX DRI stub generator SHA-256: 79cfd58e8135715ab29366b67cda4d1ce01c0f209101ad920f5a711be444d628
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of CreateDXGIFactory1. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) {
    return ::odx::dri::dxgi::native::nativeCreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
