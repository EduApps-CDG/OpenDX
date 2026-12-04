// OpenDX DRI stub generator SHA-256: eb52d99b4df6783ae6269a7ed658390cb76b6499ddeb82949fa6b3fd907e11a1
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of CreateDXGIFactory1. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) {
    return ::odx::dri::dxgi::native::nativeCreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::Turing
