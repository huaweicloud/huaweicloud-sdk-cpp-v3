

#include "huaweicloud/modelarts/v1/model/ResourceSummary.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ResourceSummary::ResourceSummary()
{
    cpuIsSet_ = false;
    gpuIsSet_ = false;
    npuIsSet_ = false;
    memoryIsSet_ = false;
}

ResourceSummary::~ResourceSummary() = default;

void ResourceSummary::validate()
{
}

web::json::value ResourceSummary::toJson() const
{
    web::json::value val = web::json::value::object();

    if(cpuIsSet_) {
        val[utility::conversions::to_string_t("cpu")] = ModelBase::toJson(cpu_);
    }
    if(gpuIsSet_) {
        val[utility::conversions::to_string_t("gpu")] = ModelBase::toJson(gpu_);
    }
    if(npuIsSet_) {
        val[utility::conversions::to_string_t("npu")] = ModelBase::toJson(npu_);
    }
    if(memoryIsSet_) {
        val[utility::conversions::to_string_t("memory")] = ModelBase::toJson(memory_);
    }

    return val;
}
bool ResourceSummary::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cpu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cpu"));
        if(!fieldValue.is_null())
        {
            CpuResource refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("gpu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("gpu"));
        if(!fieldValue.is_null())
        {
            std::vector<ResourceQuantity> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setGpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("npu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("npu"));
        if(!fieldValue.is_null())
        {
            std::vector<ResourceQuantity> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("memory"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("memory"));
        if(!fieldValue.is_null())
        {
            MemoryResource refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMemory(refVal);
        }
    }
    return ok;
}


CpuResource ResourceSummary::getCpu() const
{
    return cpu_;
}

void ResourceSummary::setCpu(const CpuResource& value)
{
    cpu_ = value;
    cpuIsSet_ = true;
}

bool ResourceSummary::cpuIsSet() const
{
    return cpuIsSet_;
}

void ResourceSummary::unsetcpu()
{
    cpuIsSet_ = false;
}

std::vector<ResourceQuantity>& ResourceSummary::getGpu()
{
    return gpu_;
}

void ResourceSummary::setGpu(const std::vector<ResourceQuantity>& value)
{
    gpu_ = value;
    gpuIsSet_ = true;
}

bool ResourceSummary::gpuIsSet() const
{
    return gpuIsSet_;
}

void ResourceSummary::unsetgpu()
{
    gpuIsSet_ = false;
}

std::vector<ResourceQuantity>& ResourceSummary::getNpu()
{
    return npu_;
}

void ResourceSummary::setNpu(const std::vector<ResourceQuantity>& value)
{
    npu_ = value;
    npuIsSet_ = true;
}

bool ResourceSummary::npuIsSet() const
{
    return npuIsSet_;
}

void ResourceSummary::unsetnpu()
{
    npuIsSet_ = false;
}

MemoryResource ResourceSummary::getMemory() const
{
    return memory_;
}

void ResourceSummary::setMemory(const MemoryResource& value)
{
    memory_ = value;
    memoryIsSet_ = true;
}

bool ResourceSummary::memoryIsSet() const
{
    return memoryIsSet_;
}

void ResourceSummary::unsetmemory()
{
    memoryIsSet_ = false;
}

}
}
}
}
}


