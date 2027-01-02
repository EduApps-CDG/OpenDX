#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Device::GetFeatureLevel on the retained native object. */
D3D_FEATURE_LEVEL Device::nativeGetFeatureLevel() { return D3D_FEATURE_LEVEL_11_0; }

}
