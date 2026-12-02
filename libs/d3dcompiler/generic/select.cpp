#include "program.hpp"
#include "../cpu/compiler.hpp"
#include "../i915/XeLpg/compiler.hpp"
#include "../xe/Xe3p/compiler.hpp"

namespace odx::shader {
namespace {

/** Reuses immutable, stateless compiler instances across PSOs. */
template<class Generation>
const Compiler& compiler() {
    static const Generation instance;
    return instance;
}

} // namespace

const Compiler& selectCompiler(Driver driver, unsigned graphicsIp) {
    // Keep driver-specific ancestry even when rendering falls back to the CPU.
    if (driver == Driver::i915) {
        switch (graphicsIp) {
            case 600: return compiler<i915::SandyBridge>();
            case 700: return compiler<i915::IvyBridge>();
            case 750: return compiler<i915::Haswell>();
            case 800: return compiler<i915::Broadwell>();
            case 900: return compiler<i915::Skylake>();
            case 1000: return compiler<i915::CannonLake>();
            case 1100: return compiler<i915::IceLake>();
            case 1200: return compiler<i915::Gen12>();
            case 1210: return compiler<i915::XeLpPlus>();
            case 1255: return compiler<i915::XeHpg>();
            case 1260: return compiler<i915::XeHpc>();
            case 1270: case 1271: case 1274: return compiler<i915::XeLpg>();
            default: return compiler<cpu::Portable>();
        }
    }
    switch (graphicsIp) {
        case 1200: return compiler<xe::Gen12>();
        case 1210: return compiler<xe::XeLpPlus>();
        case 1255: return compiler<xe::XeHpg>();
        case 1260: return compiler<xe::XeHpc>();
        case 1270: case 1271: case 1274: return compiler<xe::XeLpg>();
        case 2000: case 2001: case 2002: case 2004: return compiler<xe::Xe2>();
        case 3000: case 3001: case 3003: case 3004: case 3005: return compiler<xe::Xe3>();
        case 3510: case 3511: return compiler<xe::Xe3p>();
        default: return compiler<cpu::Portable>();
    }
}

} // namespace odx::shader
