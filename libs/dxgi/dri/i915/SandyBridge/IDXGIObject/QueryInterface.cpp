// OpenDX DRI stub generator SHA-256: b614dd245ede1ba826642d0686e1ecde31644ea6869ce249d14460f67c9dad55
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIObject::QueryInterface. */
HRESULT WINAPI IDXGIObjectStub::QueryInterface(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
