#include "detail/device.hpp"

namespace odx::dri::d3d12::native {

/** Retains a root layout and owns the decoded shader instructions. */
Pipeline::Pipeline(Root& root, shader::Program program) : Object(generationFor(root.owner->adapter)), root(root), program(std::move(program)) {
        root.AddRef();
    }

} // namespace odx::dri::d3d12::native

namespace odx::dri::d3d12::native {

/** Releases the root layout used by this pipeline. */
Pipeline::~Pipeline() { root.Release(); }

} // namespace odx::dri::d3d12::native
