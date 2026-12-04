// OpenDX DRI stub generator SHA-256: 5f19405be39c5844a29271987e0e6509f870c7c0151d712d7d89124dcb6dd647
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::QueryInterface. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
