// OpenDX DRI stub generator SHA-256: f8a3f49f3484b30ddd6fc489cc36a9be2683d66e2aa62d4acfb05290bfa54fd2
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of CreateDXGIFactory1. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) {
    return ::odx::dri::dxgi::native::nativeCreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::xe::Gen12
