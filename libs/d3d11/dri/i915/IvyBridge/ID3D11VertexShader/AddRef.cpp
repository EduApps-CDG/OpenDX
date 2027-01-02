// OpenDX DRI stub generator SHA-256: 0206a13452db540285e060cde9b14b6b0caf103356f67c853381334c1c9cd41a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11VertexShader::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11VertexShaderStub::AddRef(::ID3D11VertexShader& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11VertexShaderStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
