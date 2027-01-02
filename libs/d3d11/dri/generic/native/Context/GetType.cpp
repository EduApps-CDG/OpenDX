#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::GetType on the retained native object. */
D3D11_DEVICE_CONTEXT_TYPE Context::nativeGetType() { return D3D11_DEVICE_CONTEXT_IMMEDIATE; }

}
