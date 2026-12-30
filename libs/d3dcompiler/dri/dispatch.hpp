// OpenDX DRI stub generator SHA-256: 954b6291ce1b5e915d217f93463e52044e464dacac450781c4b61de5c216cb43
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
namespace odx::dri::d3dcompiler {

template<class Interface> struct Dispatch;

namespace defaultExports {
using ::odx::dri::d3dcompiler::i915::SandyBridge::D3DCompile;
using ::odx::dri::d3dcompiler::i915::SandyBridge::D3DCreateBlob;
}

/** Selects the implementation of ID3D10Blob once for a native object. */
template<> struct Dispatch<::ID3D10Blob> {
    public:static generic::ID3D10BlobContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3D10BlobContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::SandyBridge::ID3D10BlobStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::IvyBridge::ID3D10BlobStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::Haswell::ID3D10BlobStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::Broadwell::ID3D10BlobStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::Skylake::ID3D10BlobStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::CannonLake::ID3D10BlobStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::IceLake::ID3D10BlobStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3D10BlobContract, i915::Gen12::ID3D10BlobStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::Gen12::ID3D10BlobStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::XeLpPlus::ID3D10BlobStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::XeHpg::ID3D10BlobStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::XeHpc::ID3D10BlobStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::XeLpg::ID3D10BlobStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::Xe2::ID3D10BlobStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::Xe3::ID3D10BlobStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3D10BlobContract, xe::Xe3p::ID3D10BlobStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3D10BlobContract, amdgpu::VEGA6::ID3D10BlobStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3D10BlobContract, amdgpu::RDNA1::ID3D10BlobStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3D10BlobContract, amdgpu::RDNA2::ID3D10BlobStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3D10BlobContract, amdgpu::RDNA3::ID3D10BlobStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3D10BlobContract, amdgpu::RDNA4::ID3D10BlobStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3D10BlobContract, nouveau::Turing::ID3D10BlobStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3D10BlobContract, nouveau::Ampere::ID3D10BlobStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3D10BlobContract, nouveau::AdaLovelace::ID3D10BlobStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3D10BlobContract, nouveau::Blackwell::ID3D10BlobStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

/** Selects the implementation of ID3DInclude once for a native object. */
template<> struct Dispatch<::ID3DInclude> {
    public:static generic::ID3DIncludeContract& get(::odx::dri::Generation generation = {}) {
        static constexpr ::odx::dri::Route<generic::ID3DIncludeContract> routes[] = {
            {{"i915", "SandyBridge"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::SandyBridge::ID3DIncludeStub>},
            {{"i915", "IvyBridge"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::IvyBridge::ID3DIncludeStub>},
            {{"i915", "Haswell"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::Haswell::ID3DIncludeStub>},
            {{"i915", "Broadwell"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::Broadwell::ID3DIncludeStub>},
            {{"i915", "Skylake"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::Skylake::ID3DIncludeStub>},
            {{"i915", "CannonLake"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::CannonLake::ID3DIncludeStub>},
            {{"i915", "IceLake"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::IceLake::ID3DIncludeStub>},
            {{"i915", "Gen12"}, &::odx::dri::operations<generic::ID3DIncludeContract, i915::Gen12::ID3DIncludeStub>},
            {{"xe", "Gen12"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::Gen12::ID3DIncludeStub>},
            {{"xe", "XeLpPlus"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::XeLpPlus::ID3DIncludeStub>},
            {{"xe", "XeHpg"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::XeHpg::ID3DIncludeStub>},
            {{"xe", "XeHpc"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::XeHpc::ID3DIncludeStub>},
            {{"xe", "XeLpg"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::XeLpg::ID3DIncludeStub>},
            {{"xe", "Xe2"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::Xe2::ID3DIncludeStub>},
            {{"xe", "Xe3"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::Xe3::ID3DIncludeStub>},
            {{"xe", "Xe3p"}, &::odx::dri::operations<generic::ID3DIncludeContract, xe::Xe3p::ID3DIncludeStub>},
            {{"amdgpu", "VEGA6"}, &::odx::dri::operations<generic::ID3DIncludeContract, amdgpu::VEGA6::ID3DIncludeStub>},
            {{"amdgpu", "RDNA1"}, &::odx::dri::operations<generic::ID3DIncludeContract, amdgpu::RDNA1::ID3DIncludeStub>},
            {{"amdgpu", "RDNA2"}, &::odx::dri::operations<generic::ID3DIncludeContract, amdgpu::RDNA2::ID3DIncludeStub>},
            {{"amdgpu", "RDNA3"}, &::odx::dri::operations<generic::ID3DIncludeContract, amdgpu::RDNA3::ID3DIncludeStub>},
            {{"amdgpu", "RDNA4"}, &::odx::dri::operations<generic::ID3DIncludeContract, amdgpu::RDNA4::ID3DIncludeStub>},
            {{"nouveau", "Turing"}, &::odx::dri::operations<generic::ID3DIncludeContract, nouveau::Turing::ID3DIncludeStub>},
            {{"nouveau", "Ampere"}, &::odx::dri::operations<generic::ID3DIncludeContract, nouveau::Ampere::ID3DIncludeStub>},
            {{"nouveau", "AdaLovelace"}, &::odx::dri::operations<generic::ID3DIncludeContract, nouveau::AdaLovelace::ID3DIncludeStub>},
            {{"nouveau", "Blackwell"}, &::odx::dri::operations<generic::ID3DIncludeContract, nouveau::Blackwell::ID3DIncludeStub>},
        };
        return ::odx::dri::select(generation, routes);
    }
};

} // namespace odx::dri::d3dcompiler
#pragma GCC visibility pop
