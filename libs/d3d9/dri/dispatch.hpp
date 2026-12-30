// OpenDX DRI stub generator SHA-256: 81f0b02ab9c5a29189c8bed69bc3ddc190343d462e24a45de043ddcaa5e613c0
#pragma once
#include "i915/SandyBridge/declarations.hpp"
#include "i915/IvyBridge/declarations.hpp"
#include "i915/Haswell/declarations.hpp"
#include "i915/Broadwell/declarations.hpp"
#include "i915/Skylake/declarations.hpp"
#include "i915/CannonLake/declarations.hpp"
#include "i915/IceLake/declarations.hpp"
#include "i915/Gen12/declarations.hpp"
#include "xe/Gen12/declarations.hpp"
#include "xe/XeLpPlus/declarations.hpp"
#include "xe/XeHpg/declarations.hpp"
#include "xe/XeHpc/declarations.hpp"
#include "xe/XeLpg/declarations.hpp"
#include "xe/Xe2/declarations.hpp"
#include "xe/Xe3/declarations.hpp"
#include "xe/Xe3p/declarations.hpp"
#include "amdgpu/VEGA6/declarations.hpp"
#include "amdgpu/RDNA1/declarations.hpp"
#include "amdgpu/RDNA2/declarations.hpp"
#include "amdgpu/RDNA3/declarations.hpp"
#include "amdgpu/RDNA4/declarations.hpp"
#include "nouveau/Turing/declarations.hpp"
#include "nouveau/Ampere/declarations.hpp"
#include "nouveau/AdaLovelace/declarations.hpp"
#include "nouveau/Blackwell/declarations.hpp"

#pragma GCC visibility push(hidden)
namespace odx::dri::d3d9 {

template<class Interface> struct Dispatch;

namespace defaultExports {
using ::odx::dri::d3d9::i915::SandyBridge::Direct3DCreate9;
}

/** Selects the implementation of IDirect3D9 once for a native object. */
template<> struct Dispatch<::IDirect3D9> {
    public:static generic::IDirect3D9Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDirect3D9Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::SandyBridge::IDirect3D9Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::IvyBridge::IDirect3D9Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::Haswell::IDirect3D9Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::Broadwell::IDirect3D9Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::Skylake::IDirect3D9Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::CannonLake::IDirect3D9Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::IceLake::IDirect3D9Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDirect3D9Contract, i915::Gen12::IDirect3D9Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::Gen12::IDirect3D9Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::XeLpPlus::IDirect3D9Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::XeHpg::IDirect3D9Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::XeHpc::IDirect3D9Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::XeLpg::IDirect3D9Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::Xe2::IDirect3D9Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::Xe3::IDirect3D9Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDirect3D9Contract, xe::Xe3p::IDirect3D9Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDirect3D9Contract, amdgpu::VEGA6::IDirect3D9Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDirect3D9Contract, amdgpu::RDNA1::IDirect3D9Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDirect3D9Contract, amdgpu::RDNA2::IDirect3D9Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDirect3D9Contract, amdgpu::RDNA3::IDirect3D9Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDirect3D9Contract, amdgpu::RDNA4::IDirect3D9Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDirect3D9Contract, nouveau::Turing::IDirect3D9Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDirect3D9Contract, nouveau::Ampere::IDirect3D9Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDirect3D9Contract, nouveau::AdaLovelace::IDirect3D9Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDirect3D9Contract, nouveau::Blackwell::IDirect3D9Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDirect3DBaseTexture9 once for a native object. */
template<> struct Dispatch<::IDirect3DBaseTexture9> {
    public:static generic::IDirect3DBaseTexture9Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDirect3DBaseTexture9Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::SandyBridge::IDirect3DBaseTexture9Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::IvyBridge::IDirect3DBaseTexture9Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::Haswell::IDirect3DBaseTexture9Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::Broadwell::IDirect3DBaseTexture9Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::Skylake::IDirect3DBaseTexture9Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::CannonLake::IDirect3DBaseTexture9Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::IceLake::IDirect3DBaseTexture9Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, i915::Gen12::IDirect3DBaseTexture9Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::Gen12::IDirect3DBaseTexture9Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::XeLpPlus::IDirect3DBaseTexture9Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::XeHpg::IDirect3DBaseTexture9Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::XeHpc::IDirect3DBaseTexture9Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::XeLpg::IDirect3DBaseTexture9Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::Xe2::IDirect3DBaseTexture9Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::Xe3::IDirect3DBaseTexture9Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, xe::Xe3p::IDirect3DBaseTexture9Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, amdgpu::VEGA6::IDirect3DBaseTexture9Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, amdgpu::RDNA1::IDirect3DBaseTexture9Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, amdgpu::RDNA2::IDirect3DBaseTexture9Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, amdgpu::RDNA3::IDirect3DBaseTexture9Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, amdgpu::RDNA4::IDirect3DBaseTexture9Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, nouveau::Turing::IDirect3DBaseTexture9Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, nouveau::Ampere::IDirect3DBaseTexture9Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, nouveau::AdaLovelace::IDirect3DBaseTexture9Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDirect3DBaseTexture9Contract, nouveau::Blackwell::IDirect3DBaseTexture9Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDirect3DDevice9 once for a native object. */
template<> struct Dispatch<::IDirect3DDevice9> {
    public:static generic::IDirect3DDevice9Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDirect3DDevice9Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::SandyBridge::IDirect3DDevice9Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::IvyBridge::IDirect3DDevice9Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::Haswell::IDirect3DDevice9Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::Broadwell::IDirect3DDevice9Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::Skylake::IDirect3DDevice9Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::CannonLake::IDirect3DDevice9Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::IceLake::IDirect3DDevice9Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, i915::Gen12::IDirect3DDevice9Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::Gen12::IDirect3DDevice9Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::XeLpPlus::IDirect3DDevice9Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::XeHpg::IDirect3DDevice9Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::XeHpc::IDirect3DDevice9Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::XeLpg::IDirect3DDevice9Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::Xe2::IDirect3DDevice9Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::Xe3::IDirect3DDevice9Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, xe::Xe3p::IDirect3DDevice9Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, amdgpu::VEGA6::IDirect3DDevice9Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, amdgpu::RDNA1::IDirect3DDevice9Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, amdgpu::RDNA2::IDirect3DDevice9Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, amdgpu::RDNA3::IDirect3DDevice9Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, amdgpu::RDNA4::IDirect3DDevice9Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, nouveau::Turing::IDirect3DDevice9Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, nouveau::Ampere::IDirect3DDevice9Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, nouveau::AdaLovelace::IDirect3DDevice9Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDirect3DDevice9Contract, nouveau::Blackwell::IDirect3DDevice9Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDirect3DPixelShader9 once for a native object. */
template<> struct Dispatch<::IDirect3DPixelShader9> {
    public:static generic::IDirect3DPixelShader9Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDirect3DPixelShader9Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::SandyBridge::IDirect3DPixelShader9Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::IvyBridge::IDirect3DPixelShader9Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::Haswell::IDirect3DPixelShader9Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::Broadwell::IDirect3DPixelShader9Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::Skylake::IDirect3DPixelShader9Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::CannonLake::IDirect3DPixelShader9Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::IceLake::IDirect3DPixelShader9Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, i915::Gen12::IDirect3DPixelShader9Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::Gen12::IDirect3DPixelShader9Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::XeLpPlus::IDirect3DPixelShader9Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::XeHpg::IDirect3DPixelShader9Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::XeHpc::IDirect3DPixelShader9Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::XeLpg::IDirect3DPixelShader9Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::Xe2::IDirect3DPixelShader9Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::Xe3::IDirect3DPixelShader9Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, xe::Xe3p::IDirect3DPixelShader9Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, amdgpu::VEGA6::IDirect3DPixelShader9Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, amdgpu::RDNA1::IDirect3DPixelShader9Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, amdgpu::RDNA2::IDirect3DPixelShader9Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, amdgpu::RDNA3::IDirect3DPixelShader9Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, amdgpu::RDNA4::IDirect3DPixelShader9Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, nouveau::Turing::IDirect3DPixelShader9Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, nouveau::Ampere::IDirect3DPixelShader9Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, nouveau::AdaLovelace::IDirect3DPixelShader9Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDirect3DPixelShader9Contract, nouveau::Blackwell::IDirect3DPixelShader9Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDirect3DSurface9 once for a native object. */
template<> struct Dispatch<::IDirect3DSurface9> {
    public:static generic::IDirect3DSurface9Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDirect3DSurface9Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::SandyBridge::IDirect3DSurface9Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::IvyBridge::IDirect3DSurface9Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::Haswell::IDirect3DSurface9Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::Broadwell::IDirect3DSurface9Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::Skylake::IDirect3DSurface9Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::CannonLake::IDirect3DSurface9Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::IceLake::IDirect3DSurface9Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, i915::Gen12::IDirect3DSurface9Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::Gen12::IDirect3DSurface9Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::XeLpPlus::IDirect3DSurface9Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::XeHpg::IDirect3DSurface9Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::XeHpc::IDirect3DSurface9Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::XeLpg::IDirect3DSurface9Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::Xe2::IDirect3DSurface9Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::Xe3::IDirect3DSurface9Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, xe::Xe3p::IDirect3DSurface9Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, amdgpu::VEGA6::IDirect3DSurface9Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, amdgpu::RDNA1::IDirect3DSurface9Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, amdgpu::RDNA2::IDirect3DSurface9Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, amdgpu::RDNA3::IDirect3DSurface9Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, amdgpu::RDNA4::IDirect3DSurface9Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, nouveau::Turing::IDirect3DSurface9Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, nouveau::Ampere::IDirect3DSurface9Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, nouveau::AdaLovelace::IDirect3DSurface9Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDirect3DSurface9Contract, nouveau::Blackwell::IDirect3DSurface9Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of IDirect3DTexture9 once for a native object. */
template<> struct Dispatch<::IDirect3DTexture9> {
    public:static generic::IDirect3DTexture9Contract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::IDirect3DTexture9Contract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::SandyBridge::IDirect3DTexture9Stub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::IvyBridge::IDirect3DTexture9Stub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::Haswell::IDirect3DTexture9Stub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::Broadwell::IDirect3DTexture9Stub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::Skylake::IDirect3DTexture9Stub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::CannonLake::IDirect3DTexture9Stub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::IceLake::IDirect3DTexture9Stub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, i915::Gen12::IDirect3DTexture9Stub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::Gen12::IDirect3DTexture9Stub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::XeLpPlus::IDirect3DTexture9Stub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::XeHpg::IDirect3DTexture9Stub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::XeHpc::IDirect3DTexture9Stub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::XeLpg::IDirect3DTexture9Stub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::Xe2::IDirect3DTexture9Stub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::Xe3::IDirect3DTexture9Stub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, xe::Xe3p::IDirect3DTexture9Stub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, amdgpu::VEGA6::IDirect3DTexture9Stub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, amdgpu::RDNA1::IDirect3DTexture9Stub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, amdgpu::RDNA2::IDirect3DTexture9Stub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, amdgpu::RDNA3::IDirect3DTexture9Stub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, amdgpu::RDNA4::IDirect3DTexture9Stub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, nouveau::Turing::IDirect3DTexture9Stub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, nouveau::Ampere::IDirect3DTexture9Stub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, nouveau::AdaLovelace::IDirect3DTexture9Stub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::IDirect3DTexture9Contract, nouveau::Blackwell::IDirect3DTexture9Stub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

} // namespace odx::dri::d3d9
#pragma GCC visibility pop
