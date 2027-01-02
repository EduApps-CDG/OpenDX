#pragma once
#include "../surface.hpp"
namespace odx::gpu {
HRESULT createAmdSurface(int, HWND, unsigned, unsigned, std::shared_ptr<Surface>&);
}
