// OpenDX DRI stub generator SHA-256: 9d8957025d7354be813221ee011830d64ca05e03302647c5307ab6d028667938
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
namespace odx::dri::d3d11 {

template<class Interface> struct Dispatch;

namespace defaultExports {
using ::odx::dri::d3d11::i915::SandyBridge::D3D11CreateDevice;
}

/** Selects the implementation of ID3D11BlendState once for a native object. */
template<> struct Dispatch<::ID3D11BlendState> {
    public:static generic::ID3D11BlendStateContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11BlendStateContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::SandyBridge::ID3D11BlendStateStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::IvyBridge::ID3D11BlendStateStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::Haswell::ID3D11BlendStateStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::Broadwell::ID3D11BlendStateStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::Skylake::ID3D11BlendStateStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::CannonLake::ID3D11BlendStateStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::IceLake::ID3D11BlendStateStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, i915::Gen12::ID3D11BlendStateStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::Gen12::ID3D11BlendStateStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::XeLpPlus::ID3D11BlendStateStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::XeHpg::ID3D11BlendStateStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::XeHpc::ID3D11BlendStateStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::XeLpg::ID3D11BlendStateStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::Xe2::ID3D11BlendStateStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::Xe3::ID3D11BlendStateStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, xe::Xe3p::ID3D11BlendStateStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, amdgpu::VEGA6::ID3D11BlendStateStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, amdgpu::RDNA1::ID3D11BlendStateStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, amdgpu::RDNA2::ID3D11BlendStateStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, amdgpu::RDNA3::ID3D11BlendStateStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, amdgpu::RDNA4::ID3D11BlendStateStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, nouveau::Turing::ID3D11BlendStateStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, nouveau::Ampere::ID3D11BlendStateStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, nouveau::AdaLovelace::ID3D11BlendStateStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11BlendStateContract, nouveau::Blackwell::ID3D11BlendStateStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11Buffer once for a native object. */
template<> struct Dispatch<::ID3D11Buffer> {
    public:static generic::ID3D11BufferContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11BufferContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::SandyBridge::ID3D11BufferStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::IvyBridge::ID3D11BufferStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::Haswell::ID3D11BufferStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::Broadwell::ID3D11BufferStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::Skylake::ID3D11BufferStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::CannonLake::ID3D11BufferStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::IceLake::ID3D11BufferStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11BufferContract, i915::Gen12::ID3D11BufferStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::Gen12::ID3D11BufferStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::XeLpPlus::ID3D11BufferStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::XeHpg::ID3D11BufferStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::XeHpc::ID3D11BufferStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::XeLpg::ID3D11BufferStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::Xe2::ID3D11BufferStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::Xe3::ID3D11BufferStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11BufferContract, xe::Xe3p::ID3D11BufferStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11BufferContract, amdgpu::VEGA6::ID3D11BufferStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11BufferContract, amdgpu::RDNA1::ID3D11BufferStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11BufferContract, amdgpu::RDNA2::ID3D11BufferStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11BufferContract, amdgpu::RDNA3::ID3D11BufferStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11BufferContract, amdgpu::RDNA4::ID3D11BufferStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11BufferContract, nouveau::Turing::ID3D11BufferStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11BufferContract, nouveau::Ampere::ID3D11BufferStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11BufferContract, nouveau::AdaLovelace::ID3D11BufferStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11BufferContract, nouveau::Blackwell::ID3D11BufferStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11DepthStencilState once for a native object. */
template<> struct Dispatch<::ID3D11DepthStencilState> {
    public:static generic::ID3D11DepthStencilStateContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11DepthStencilStateContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::SandyBridge::ID3D11DepthStencilStateStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::IvyBridge::ID3D11DepthStencilStateStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::Haswell::ID3D11DepthStencilStateStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::Broadwell::ID3D11DepthStencilStateStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::Skylake::ID3D11DepthStencilStateStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::CannonLake::ID3D11DepthStencilStateStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::IceLake::ID3D11DepthStencilStateStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, i915::Gen12::ID3D11DepthStencilStateStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::Gen12::ID3D11DepthStencilStateStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::XeLpPlus::ID3D11DepthStencilStateStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::XeHpg::ID3D11DepthStencilStateStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::XeHpc::ID3D11DepthStencilStateStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::XeLpg::ID3D11DepthStencilStateStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::Xe2::ID3D11DepthStencilStateStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::Xe3::ID3D11DepthStencilStateStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, xe::Xe3p::ID3D11DepthStencilStateStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, amdgpu::VEGA6::ID3D11DepthStencilStateStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, amdgpu::RDNA1::ID3D11DepthStencilStateStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, amdgpu::RDNA2::ID3D11DepthStencilStateStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, amdgpu::RDNA3::ID3D11DepthStencilStateStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, amdgpu::RDNA4::ID3D11DepthStencilStateStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, nouveau::Turing::ID3D11DepthStencilStateStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, nouveau::Ampere::ID3D11DepthStencilStateStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, nouveau::AdaLovelace::ID3D11DepthStencilStateStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11DepthStencilStateContract, nouveau::Blackwell::ID3D11DepthStencilStateStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11DepthStencilView once for a native object. */
template<> struct Dispatch<::ID3D11DepthStencilView> {
    public:static generic::ID3D11DepthStencilViewContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11DepthStencilViewContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::SandyBridge::ID3D11DepthStencilViewStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::IvyBridge::ID3D11DepthStencilViewStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::Haswell::ID3D11DepthStencilViewStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::Broadwell::ID3D11DepthStencilViewStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::Skylake::ID3D11DepthStencilViewStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::CannonLake::ID3D11DepthStencilViewStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::IceLake::ID3D11DepthStencilViewStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, i915::Gen12::ID3D11DepthStencilViewStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::Gen12::ID3D11DepthStencilViewStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::XeLpPlus::ID3D11DepthStencilViewStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::XeHpg::ID3D11DepthStencilViewStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::XeHpc::ID3D11DepthStencilViewStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::XeLpg::ID3D11DepthStencilViewStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::Xe2::ID3D11DepthStencilViewStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::Xe3::ID3D11DepthStencilViewStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, xe::Xe3p::ID3D11DepthStencilViewStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, amdgpu::VEGA6::ID3D11DepthStencilViewStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, amdgpu::RDNA1::ID3D11DepthStencilViewStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, amdgpu::RDNA2::ID3D11DepthStencilViewStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, amdgpu::RDNA3::ID3D11DepthStencilViewStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, amdgpu::RDNA4::ID3D11DepthStencilViewStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, nouveau::Turing::ID3D11DepthStencilViewStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, nouveau::Ampere::ID3D11DepthStencilViewStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, nouveau::AdaLovelace::ID3D11DepthStencilViewStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11DepthStencilViewContract, nouveau::Blackwell::ID3D11DepthStencilViewStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11Device once for a native object. */
template<> struct Dispatch<::ID3D11Device> {
    public:static generic::ID3D11DeviceContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11DeviceContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::SandyBridge::ID3D11DeviceStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::IvyBridge::ID3D11DeviceStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::Haswell::ID3D11DeviceStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::Broadwell::ID3D11DeviceStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::Skylake::ID3D11DeviceStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::CannonLake::ID3D11DeviceStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::IceLake::ID3D11DeviceStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11DeviceContract, i915::Gen12::ID3D11DeviceStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::Gen12::ID3D11DeviceStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::XeLpPlus::ID3D11DeviceStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::XeHpg::ID3D11DeviceStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::XeHpc::ID3D11DeviceStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::XeLpg::ID3D11DeviceStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::Xe2::ID3D11DeviceStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::Xe3::ID3D11DeviceStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11DeviceContract, xe::Xe3p::ID3D11DeviceStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11DeviceContract, amdgpu::VEGA6::ID3D11DeviceStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11DeviceContract, amdgpu::RDNA1::ID3D11DeviceStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11DeviceContract, amdgpu::RDNA2::ID3D11DeviceStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11DeviceContract, amdgpu::RDNA3::ID3D11DeviceStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11DeviceContract, amdgpu::RDNA4::ID3D11DeviceStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11DeviceContract, nouveau::Turing::ID3D11DeviceStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11DeviceContract, nouveau::Ampere::ID3D11DeviceStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11DeviceContract, nouveau::AdaLovelace::ID3D11DeviceStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11DeviceContract, nouveau::Blackwell::ID3D11DeviceStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11DeviceChild once for a native object. */
template<> struct Dispatch<::ID3D11DeviceChild> {
    public:static generic::ID3D11DeviceChildContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11DeviceChildContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::SandyBridge::ID3D11DeviceChildStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::IvyBridge::ID3D11DeviceChildStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::Haswell::ID3D11DeviceChildStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::Broadwell::ID3D11DeviceChildStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::Skylake::ID3D11DeviceChildStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::CannonLake::ID3D11DeviceChildStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::IceLake::ID3D11DeviceChildStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, i915::Gen12::ID3D11DeviceChildStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::Gen12::ID3D11DeviceChildStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::XeLpPlus::ID3D11DeviceChildStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::XeHpg::ID3D11DeviceChildStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::XeHpc::ID3D11DeviceChildStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::XeLpg::ID3D11DeviceChildStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::Xe2::ID3D11DeviceChildStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::Xe3::ID3D11DeviceChildStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, xe::Xe3p::ID3D11DeviceChildStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, amdgpu::VEGA6::ID3D11DeviceChildStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, amdgpu::RDNA1::ID3D11DeviceChildStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, amdgpu::RDNA2::ID3D11DeviceChildStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, amdgpu::RDNA3::ID3D11DeviceChildStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, amdgpu::RDNA4::ID3D11DeviceChildStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, nouveau::Turing::ID3D11DeviceChildStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, nouveau::Ampere::ID3D11DeviceChildStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, nouveau::AdaLovelace::ID3D11DeviceChildStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11DeviceChildContract, nouveau::Blackwell::ID3D11DeviceChildStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11DeviceContext once for a native object. */
template<> struct Dispatch<::ID3D11DeviceContext> {
    public:static generic::ID3D11DeviceContextContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11DeviceContextContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::SandyBridge::ID3D11DeviceContextStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::IvyBridge::ID3D11DeviceContextStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::Haswell::ID3D11DeviceContextStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::Broadwell::ID3D11DeviceContextStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::Skylake::ID3D11DeviceContextStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::CannonLake::ID3D11DeviceContextStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::IceLake::ID3D11DeviceContextStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, i915::Gen12::ID3D11DeviceContextStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::Gen12::ID3D11DeviceContextStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::XeLpPlus::ID3D11DeviceContextStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::XeHpg::ID3D11DeviceContextStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::XeHpc::ID3D11DeviceContextStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::XeLpg::ID3D11DeviceContextStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::Xe2::ID3D11DeviceContextStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::Xe3::ID3D11DeviceContextStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, xe::Xe3p::ID3D11DeviceContextStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, amdgpu::VEGA6::ID3D11DeviceContextStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, amdgpu::RDNA1::ID3D11DeviceContextStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, amdgpu::RDNA2::ID3D11DeviceContextStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, amdgpu::RDNA3::ID3D11DeviceContextStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, amdgpu::RDNA4::ID3D11DeviceContextStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, nouveau::Turing::ID3D11DeviceContextStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, nouveau::Ampere::ID3D11DeviceContextStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, nouveau::AdaLovelace::ID3D11DeviceContextStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11DeviceContextContract, nouveau::Blackwell::ID3D11DeviceContextStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11InputLayout once for a native object. */
template<> struct Dispatch<::ID3D11InputLayout> {
    public:static generic::ID3D11InputLayoutContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11InputLayoutContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::SandyBridge::ID3D11InputLayoutStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::IvyBridge::ID3D11InputLayoutStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::Haswell::ID3D11InputLayoutStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::Broadwell::ID3D11InputLayoutStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::Skylake::ID3D11InputLayoutStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::CannonLake::ID3D11InputLayoutStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::IceLake::ID3D11InputLayoutStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, i915::Gen12::ID3D11InputLayoutStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::Gen12::ID3D11InputLayoutStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::XeLpPlus::ID3D11InputLayoutStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::XeHpg::ID3D11InputLayoutStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::XeHpc::ID3D11InputLayoutStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::XeLpg::ID3D11InputLayoutStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::Xe2::ID3D11InputLayoutStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::Xe3::ID3D11InputLayoutStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, xe::Xe3p::ID3D11InputLayoutStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, amdgpu::VEGA6::ID3D11InputLayoutStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, amdgpu::RDNA1::ID3D11InputLayoutStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, amdgpu::RDNA2::ID3D11InputLayoutStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, amdgpu::RDNA3::ID3D11InputLayoutStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, amdgpu::RDNA4::ID3D11InputLayoutStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, nouveau::Turing::ID3D11InputLayoutStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, nouveau::Ampere::ID3D11InputLayoutStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, nouveau::AdaLovelace::ID3D11InputLayoutStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11InputLayoutContract, nouveau::Blackwell::ID3D11InputLayoutStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11PixelShader once for a native object. */
template<> struct Dispatch<::ID3D11PixelShader> {
    public:static generic::ID3D11PixelShaderContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11PixelShaderContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::SandyBridge::ID3D11PixelShaderStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::IvyBridge::ID3D11PixelShaderStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::Haswell::ID3D11PixelShaderStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::Broadwell::ID3D11PixelShaderStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::Skylake::ID3D11PixelShaderStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::CannonLake::ID3D11PixelShaderStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::IceLake::ID3D11PixelShaderStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, i915::Gen12::ID3D11PixelShaderStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::Gen12::ID3D11PixelShaderStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::XeLpPlus::ID3D11PixelShaderStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::XeHpg::ID3D11PixelShaderStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::XeHpc::ID3D11PixelShaderStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::XeLpg::ID3D11PixelShaderStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::Xe2::ID3D11PixelShaderStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::Xe3::ID3D11PixelShaderStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, xe::Xe3p::ID3D11PixelShaderStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, amdgpu::VEGA6::ID3D11PixelShaderStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, amdgpu::RDNA1::ID3D11PixelShaderStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, amdgpu::RDNA2::ID3D11PixelShaderStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, amdgpu::RDNA3::ID3D11PixelShaderStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, amdgpu::RDNA4::ID3D11PixelShaderStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, nouveau::Turing::ID3D11PixelShaderStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, nouveau::Ampere::ID3D11PixelShaderStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, nouveau::AdaLovelace::ID3D11PixelShaderStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11PixelShaderContract, nouveau::Blackwell::ID3D11PixelShaderStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11RasterizerState once for a native object. */
template<> struct Dispatch<::ID3D11RasterizerState> {
    public:static generic::ID3D11RasterizerStateContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11RasterizerStateContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::SandyBridge::ID3D11RasterizerStateStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::IvyBridge::ID3D11RasterizerStateStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::Haswell::ID3D11RasterizerStateStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::Broadwell::ID3D11RasterizerStateStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::Skylake::ID3D11RasterizerStateStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::CannonLake::ID3D11RasterizerStateStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::IceLake::ID3D11RasterizerStateStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, i915::Gen12::ID3D11RasterizerStateStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::Gen12::ID3D11RasterizerStateStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::XeLpPlus::ID3D11RasterizerStateStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::XeHpg::ID3D11RasterizerStateStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::XeHpc::ID3D11RasterizerStateStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::XeLpg::ID3D11RasterizerStateStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::Xe2::ID3D11RasterizerStateStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::Xe3::ID3D11RasterizerStateStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, xe::Xe3p::ID3D11RasterizerStateStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, amdgpu::VEGA6::ID3D11RasterizerStateStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, amdgpu::RDNA1::ID3D11RasterizerStateStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, amdgpu::RDNA2::ID3D11RasterizerStateStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, amdgpu::RDNA3::ID3D11RasterizerStateStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, amdgpu::RDNA4::ID3D11RasterizerStateStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, nouveau::Turing::ID3D11RasterizerStateStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, nouveau::Ampere::ID3D11RasterizerStateStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, nouveau::AdaLovelace::ID3D11RasterizerStateStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11RasterizerStateContract, nouveau::Blackwell::ID3D11RasterizerStateStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11RenderTargetView once for a native object. */
template<> struct Dispatch<::ID3D11RenderTargetView> {
    public:static generic::ID3D11RenderTargetViewContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11RenderTargetViewContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::SandyBridge::ID3D11RenderTargetViewStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::IvyBridge::ID3D11RenderTargetViewStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::Haswell::ID3D11RenderTargetViewStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::Broadwell::ID3D11RenderTargetViewStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::Skylake::ID3D11RenderTargetViewStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::CannonLake::ID3D11RenderTargetViewStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::IceLake::ID3D11RenderTargetViewStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, i915::Gen12::ID3D11RenderTargetViewStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::Gen12::ID3D11RenderTargetViewStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::XeLpPlus::ID3D11RenderTargetViewStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::XeHpg::ID3D11RenderTargetViewStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::XeHpc::ID3D11RenderTargetViewStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::XeLpg::ID3D11RenderTargetViewStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::Xe2::ID3D11RenderTargetViewStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::Xe3::ID3D11RenderTargetViewStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, xe::Xe3p::ID3D11RenderTargetViewStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, amdgpu::VEGA6::ID3D11RenderTargetViewStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, amdgpu::RDNA1::ID3D11RenderTargetViewStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, amdgpu::RDNA2::ID3D11RenderTargetViewStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, amdgpu::RDNA3::ID3D11RenderTargetViewStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, amdgpu::RDNA4::ID3D11RenderTargetViewStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, nouveau::Turing::ID3D11RenderTargetViewStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, nouveau::Ampere::ID3D11RenderTargetViewStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, nouveau::AdaLovelace::ID3D11RenderTargetViewStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11RenderTargetViewContract, nouveau::Blackwell::ID3D11RenderTargetViewStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11Resource once for a native object. */
template<> struct Dispatch<::ID3D11Resource> {
    public:static generic::ID3D11ResourceContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11ResourceContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::SandyBridge::ID3D11ResourceStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::IvyBridge::ID3D11ResourceStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::Haswell::ID3D11ResourceStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::Broadwell::ID3D11ResourceStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::Skylake::ID3D11ResourceStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::CannonLake::ID3D11ResourceStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::IceLake::ID3D11ResourceStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11ResourceContract, i915::Gen12::ID3D11ResourceStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::Gen12::ID3D11ResourceStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::XeLpPlus::ID3D11ResourceStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::XeHpg::ID3D11ResourceStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::XeHpc::ID3D11ResourceStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::XeLpg::ID3D11ResourceStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::Xe2::ID3D11ResourceStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::Xe3::ID3D11ResourceStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11ResourceContract, xe::Xe3p::ID3D11ResourceStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11ResourceContract, amdgpu::VEGA6::ID3D11ResourceStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11ResourceContract, amdgpu::RDNA1::ID3D11ResourceStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11ResourceContract, amdgpu::RDNA2::ID3D11ResourceStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11ResourceContract, amdgpu::RDNA3::ID3D11ResourceStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11ResourceContract, amdgpu::RDNA4::ID3D11ResourceStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11ResourceContract, nouveau::Turing::ID3D11ResourceStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11ResourceContract, nouveau::Ampere::ID3D11ResourceStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11ResourceContract, nouveau::AdaLovelace::ID3D11ResourceStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11ResourceContract, nouveau::Blackwell::ID3D11ResourceStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11SamplerState once for a native object. */
template<> struct Dispatch<::ID3D11SamplerState> {
    public:static generic::ID3D11SamplerStateContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11SamplerStateContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::SandyBridge::ID3D11SamplerStateStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::IvyBridge::ID3D11SamplerStateStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::Haswell::ID3D11SamplerStateStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::Broadwell::ID3D11SamplerStateStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::Skylake::ID3D11SamplerStateStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::CannonLake::ID3D11SamplerStateStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::IceLake::ID3D11SamplerStateStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, i915::Gen12::ID3D11SamplerStateStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::Gen12::ID3D11SamplerStateStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::XeLpPlus::ID3D11SamplerStateStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::XeHpg::ID3D11SamplerStateStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::XeHpc::ID3D11SamplerStateStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::XeLpg::ID3D11SamplerStateStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::Xe2::ID3D11SamplerStateStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::Xe3::ID3D11SamplerStateStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, xe::Xe3p::ID3D11SamplerStateStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, amdgpu::VEGA6::ID3D11SamplerStateStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, amdgpu::RDNA1::ID3D11SamplerStateStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, amdgpu::RDNA2::ID3D11SamplerStateStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, amdgpu::RDNA3::ID3D11SamplerStateStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, amdgpu::RDNA4::ID3D11SamplerStateStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, nouveau::Turing::ID3D11SamplerStateStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, nouveau::Ampere::ID3D11SamplerStateStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, nouveau::AdaLovelace::ID3D11SamplerStateStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11SamplerStateContract, nouveau::Blackwell::ID3D11SamplerStateStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11ShaderResourceView once for a native object. */
template<> struct Dispatch<::ID3D11ShaderResourceView> {
    public:static generic::ID3D11ShaderResourceViewContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11ShaderResourceViewContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::SandyBridge::ID3D11ShaderResourceViewStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::IvyBridge::ID3D11ShaderResourceViewStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::Haswell::ID3D11ShaderResourceViewStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::Broadwell::ID3D11ShaderResourceViewStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::Skylake::ID3D11ShaderResourceViewStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::CannonLake::ID3D11ShaderResourceViewStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::IceLake::ID3D11ShaderResourceViewStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, i915::Gen12::ID3D11ShaderResourceViewStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::Gen12::ID3D11ShaderResourceViewStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::XeLpPlus::ID3D11ShaderResourceViewStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::XeHpg::ID3D11ShaderResourceViewStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::XeHpc::ID3D11ShaderResourceViewStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::XeLpg::ID3D11ShaderResourceViewStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::Xe2::ID3D11ShaderResourceViewStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::Xe3::ID3D11ShaderResourceViewStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, xe::Xe3p::ID3D11ShaderResourceViewStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, amdgpu::VEGA6::ID3D11ShaderResourceViewStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, amdgpu::RDNA1::ID3D11ShaderResourceViewStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, amdgpu::RDNA2::ID3D11ShaderResourceViewStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, amdgpu::RDNA3::ID3D11ShaderResourceViewStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, amdgpu::RDNA4::ID3D11ShaderResourceViewStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, nouveau::Turing::ID3D11ShaderResourceViewStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, nouveau::Ampere::ID3D11ShaderResourceViewStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, nouveau::AdaLovelace::ID3D11ShaderResourceViewStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11ShaderResourceViewContract, nouveau::Blackwell::ID3D11ShaderResourceViewStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11Texture2D once for a native object. */
template<> struct Dispatch<::ID3D11Texture2D> {
    public:static generic::ID3D11Texture2DContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11Texture2DContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::SandyBridge::ID3D11Texture2DStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::IvyBridge::ID3D11Texture2DStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::Haswell::ID3D11Texture2DStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::Broadwell::ID3D11Texture2DStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::Skylake::ID3D11Texture2DStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::CannonLake::ID3D11Texture2DStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::IceLake::ID3D11Texture2DStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, i915::Gen12::ID3D11Texture2DStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::Gen12::ID3D11Texture2DStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::XeLpPlus::ID3D11Texture2DStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::XeHpg::ID3D11Texture2DStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::XeHpc::ID3D11Texture2DStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::XeLpg::ID3D11Texture2DStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::Xe2::ID3D11Texture2DStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::Xe3::ID3D11Texture2DStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, xe::Xe3p::ID3D11Texture2DStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, amdgpu::VEGA6::ID3D11Texture2DStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, amdgpu::RDNA1::ID3D11Texture2DStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, amdgpu::RDNA2::ID3D11Texture2DStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, amdgpu::RDNA3::ID3D11Texture2DStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, amdgpu::RDNA4::ID3D11Texture2DStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, nouveau::Turing::ID3D11Texture2DStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, nouveau::Ampere::ID3D11Texture2DStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, nouveau::AdaLovelace::ID3D11Texture2DStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11Texture2DContract, nouveau::Blackwell::ID3D11Texture2DStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11VertexShader once for a native object. */
template<> struct Dispatch<::ID3D11VertexShader> {
    public:static generic::ID3D11VertexShaderContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11VertexShaderContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::SandyBridge::ID3D11VertexShaderStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::IvyBridge::ID3D11VertexShaderStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::Haswell::ID3D11VertexShaderStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::Broadwell::ID3D11VertexShaderStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::Skylake::ID3D11VertexShaderStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::CannonLake::ID3D11VertexShaderStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::IceLake::ID3D11VertexShaderStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, i915::Gen12::ID3D11VertexShaderStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::Gen12::ID3D11VertexShaderStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::XeLpPlus::ID3D11VertexShaderStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::XeHpg::ID3D11VertexShaderStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::XeHpc::ID3D11VertexShaderStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::XeLpg::ID3D11VertexShaderStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::Xe2::ID3D11VertexShaderStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::Xe3::ID3D11VertexShaderStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, xe::Xe3p::ID3D11VertexShaderStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, amdgpu::VEGA6::ID3D11VertexShaderStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, amdgpu::RDNA1::ID3D11VertexShaderStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, amdgpu::RDNA2::ID3D11VertexShaderStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, amdgpu::RDNA3::ID3D11VertexShaderStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, amdgpu::RDNA4::ID3D11VertexShaderStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, nouveau::Turing::ID3D11VertexShaderStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, nouveau::Ampere::ID3D11VertexShaderStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, nouveau::AdaLovelace::ID3D11VertexShaderStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11VertexShaderContract, nouveau::Blackwell::ID3D11VertexShaderStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3D11View once for a native object. */
template<> struct Dispatch<::ID3D11View> {
    public:static generic::ID3D11ViewContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D11ViewContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::SandyBridge::ID3D11ViewStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::IvyBridge::ID3D11ViewStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::Haswell::ID3D11ViewStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::Broadwell::ID3D11ViewStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::Skylake::ID3D11ViewStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::CannonLake::ID3D11ViewStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::IceLake::ID3D11ViewStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D11ViewContract, i915::Gen12::ID3D11ViewStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::Gen12::ID3D11ViewStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::XeLpPlus::ID3D11ViewStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::XeHpg::ID3D11ViewStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::XeHpc::ID3D11ViewStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::XeLpg::ID3D11ViewStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::Xe2::ID3D11ViewStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::Xe3::ID3D11ViewStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D11ViewContract, xe::Xe3p::ID3D11ViewStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D11ViewContract, amdgpu::VEGA6::ID3D11ViewStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D11ViewContract, amdgpu::RDNA1::ID3D11ViewStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D11ViewContract, amdgpu::RDNA2::ID3D11ViewStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D11ViewContract, amdgpu::RDNA3::ID3D11ViewStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D11ViewContract, amdgpu::RDNA4::ID3D11ViewStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D11ViewContract, nouveau::Turing::ID3D11ViewStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D11ViewContract, nouveau::Ampere::ID3D11ViewStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D11ViewContract, nouveau::AdaLovelace::ID3D11ViewStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D11ViewContract, nouveau::Blackwell::ID3D11ViewStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

} // namespace odx::dri::d3d11
#pragma GCC visibility pop
