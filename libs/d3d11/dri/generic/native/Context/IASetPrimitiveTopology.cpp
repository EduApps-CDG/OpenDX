#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Context::IASetPrimitiveTopology on the retained native object. */
void Context::nativeIASetPrimitiveTopology(D3D11_PRIMITIVE_TOPOLOGY t) { topology=t; }

}
