

#include "huaweicloud/modelarts/v1/model/ResourceFlavorSpec.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ResourceFlavorSpec::ResourceFlavorSpec()
{
    type_ = "";
    typeIsSet_ = false;
    cpuArch_ = "";
    cpuArchIsSet_ = false;
    cpu_ = "";
    cpuIsSet_ = false;
    memory_ = "";
    memoryIsSet_ = false;
    gpuIsSet_ = false;
    npuIsSet_ = false;
    dataVolumeIsSet_ = false;
    billingModesIsSet_ = false;
    billingCode_ = "";
    billingCodeIsSet_ = false;
    jobFlavorsIsSet_ = false;
    dataVolumesIsSet_ = false;
    rootVolumeIsSet_ = false;
    nodeConfigTemplate_ = "";
    nodeConfigTemplateIsSet_ = false;
    creatingStepsIsSet_ = false;
    flavorBootType_ = "";
    flavorBootTypeIsSet_ = false;
    localDiskDetail_ = "";
    localDiskDetailIsSet_ = false;
    attachableQuantityIsSet_ = false;
}

ResourceFlavorSpec::~ResourceFlavorSpec() = default;

void ResourceFlavorSpec::validate()
{
}

web::json::value ResourceFlavorSpec::toJson() const
{
    web::json::value val = web::json::value::object();

    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
    if(cpuArchIsSet_) {
        val[utility::conversions::to_string_t("cpuArch")] = ModelBase::toJson(cpuArch_);
    }
    if(cpuIsSet_) {
        val[utility::conversions::to_string_t("cpu")] = ModelBase::toJson(cpu_);
    }
    if(memoryIsSet_) {
        val[utility::conversions::to_string_t("memory")] = ModelBase::toJson(memory_);
    }
    if(gpuIsSet_) {
        val[utility::conversions::to_string_t("gpu")] = ModelBase::toJson(gpu_);
    }
    if(npuIsSet_) {
        val[utility::conversions::to_string_t("npu")] = ModelBase::toJson(npu_);
    }
    if(dataVolumeIsSet_) {
        val[utility::conversions::to_string_t("dataVolume")] = ModelBase::toJson(dataVolume_);
    }
    if(billingModesIsSet_) {
        val[utility::conversions::to_string_t("billingModes")] = ModelBase::toJson(billingModes_);
    }
    if(billingCodeIsSet_) {
        val[utility::conversions::to_string_t("billingCode")] = ModelBase::toJson(billingCode_);
    }
    if(jobFlavorsIsSet_) {
        val[utility::conversions::to_string_t("jobFlavors")] = ModelBase::toJson(jobFlavors_);
    }
    if(dataVolumesIsSet_) {
        val[utility::conversions::to_string_t("dataVolumes")] = ModelBase::toJson(dataVolumes_);
    }
    if(rootVolumeIsSet_) {
        val[utility::conversions::to_string_t("rootVolume")] = ModelBase::toJson(rootVolume_);
    }
    if(nodeConfigTemplateIsSet_) {
        val[utility::conversions::to_string_t("nodeConfigTemplate")] = ModelBase::toJson(nodeConfigTemplate_);
    }
    if(creatingStepsIsSet_) {
        val[utility::conversions::to_string_t("creatingSteps")] = ModelBase::toJson(creatingSteps_);
    }
    if(flavorBootTypeIsSet_) {
        val[utility::conversions::to_string_t("flavorBootType")] = ModelBase::toJson(flavorBootType_);
    }
    if(localDiskDetailIsSet_) {
        val[utility::conversions::to_string_t("localDiskDetail")] = ModelBase::toJson(localDiskDetail_);
    }
    if(attachableQuantityIsSet_) {
        val[utility::conversions::to_string_t("attachableQuantity")] = ModelBase::toJson(attachableQuantity_);
    }

    return val;
}
bool ResourceFlavorSpec::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cpuArch"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cpuArch"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCpuArch(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("cpu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cpu"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("memory"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("memory"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMemory(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("gpu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("gpu"));
        if(!fieldValue.is_null())
        {
            ResourceFlavorXpu refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setGpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("npu"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("npu"));
        if(!fieldValue.is_null())
        {
            ResourceFlavorXpu refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNpu(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("dataVolume"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("dataVolume"));
        if(!fieldValue.is_null())
        {
            std::vector<ResourceFlavorSpec_dataVolume> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDataVolume(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("billingModes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("billingModes"));
        if(!fieldValue.is_null())
        {
            std::vector<int32_t> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBillingModes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("billingCode"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("billingCode"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBillingCode(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("jobFlavors"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("jobFlavors"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobFlavors(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("dataVolumes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("dataVolumes"));
        if(!fieldValue.is_null())
        {
            std::vector<DataVolumeItem> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDataVolumes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("rootVolume"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("rootVolume"));
        if(!fieldValue.is_null())
        {
            RootVolume refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRootVolume(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("nodeConfigTemplate"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("nodeConfigTemplate"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setNodeConfigTemplate(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("creatingSteps"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("creatingSteps"));
        if(!fieldValue.is_null())
        {
            std::vector<FlavorCreatingStepVO> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreatingSteps(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("flavorBootType"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavorBootType"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavorBootType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("localDiskDetail"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("localDiskDetail"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLocalDiskDetail(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("attachableQuantity"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("attachableQuantity"));
        if(!fieldValue.is_null())
        {
            AttachableQuantityVO refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAttachableQuantity(refVal);
        }
    }
    return ok;
}


std::string ResourceFlavorSpec::getType() const
{
    return type_;
}

void ResourceFlavorSpec::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool ResourceFlavorSpec::typeIsSet() const
{
    return typeIsSet_;
}

void ResourceFlavorSpec::unsettype()
{
    typeIsSet_ = false;
}

std::string ResourceFlavorSpec::getCpuArch() const
{
    return cpuArch_;
}

void ResourceFlavorSpec::setCpuArch(const std::string& value)
{
    cpuArch_ = value;
    cpuArchIsSet_ = true;
}

bool ResourceFlavorSpec::cpuArchIsSet() const
{
    return cpuArchIsSet_;
}

void ResourceFlavorSpec::unsetcpuArch()
{
    cpuArchIsSet_ = false;
}

std::string ResourceFlavorSpec::getCpu() const
{
    return cpu_;
}

void ResourceFlavorSpec::setCpu(const std::string& value)
{
    cpu_ = value;
    cpuIsSet_ = true;
}

bool ResourceFlavorSpec::cpuIsSet() const
{
    return cpuIsSet_;
}

void ResourceFlavorSpec::unsetcpu()
{
    cpuIsSet_ = false;
}

std::string ResourceFlavorSpec::getMemory() const
{
    return memory_;
}

void ResourceFlavorSpec::setMemory(const std::string& value)
{
    memory_ = value;
    memoryIsSet_ = true;
}

bool ResourceFlavorSpec::memoryIsSet() const
{
    return memoryIsSet_;
}

void ResourceFlavorSpec::unsetmemory()
{
    memoryIsSet_ = false;
}

ResourceFlavorXpu ResourceFlavorSpec::getGpu() const
{
    return gpu_;
}

void ResourceFlavorSpec::setGpu(const ResourceFlavorXpu& value)
{
    gpu_ = value;
    gpuIsSet_ = true;
}

bool ResourceFlavorSpec::gpuIsSet() const
{
    return gpuIsSet_;
}

void ResourceFlavorSpec::unsetgpu()
{
    gpuIsSet_ = false;
}

ResourceFlavorXpu ResourceFlavorSpec::getNpu() const
{
    return npu_;
}

void ResourceFlavorSpec::setNpu(const ResourceFlavorXpu& value)
{
    npu_ = value;
    npuIsSet_ = true;
}

bool ResourceFlavorSpec::npuIsSet() const
{
    return npuIsSet_;
}

void ResourceFlavorSpec::unsetnpu()
{
    npuIsSet_ = false;
}

std::vector<ResourceFlavorSpec_dataVolume>& ResourceFlavorSpec::getDataVolume()
{
    return dataVolume_;
}

void ResourceFlavorSpec::setDataVolume(const std::vector<ResourceFlavorSpec_dataVolume>& value)
{
    dataVolume_ = value;
    dataVolumeIsSet_ = true;
}

bool ResourceFlavorSpec::dataVolumeIsSet() const
{
    return dataVolumeIsSet_;
}

void ResourceFlavorSpec::unsetdataVolume()
{
    dataVolumeIsSet_ = false;
}

std::vector<int32_t>& ResourceFlavorSpec::getBillingModes()
{
    return billingModes_;
}

void ResourceFlavorSpec::setBillingModes(std::vector<int32_t> value)
{
    billingModes_ = value;
    billingModesIsSet_ = true;
}

bool ResourceFlavorSpec::billingModesIsSet() const
{
    return billingModesIsSet_;
}

void ResourceFlavorSpec::unsetbillingModes()
{
    billingModesIsSet_ = false;
}

std::string ResourceFlavorSpec::getBillingCode() const
{
    return billingCode_;
}

void ResourceFlavorSpec::setBillingCode(const std::string& value)
{
    billingCode_ = value;
    billingCodeIsSet_ = true;
}

bool ResourceFlavorSpec::billingCodeIsSet() const
{
    return billingCodeIsSet_;
}

void ResourceFlavorSpec::unsetbillingCode()
{
    billingCodeIsSet_ = false;
}

std::vector<std::string>& ResourceFlavorSpec::getJobFlavors()
{
    return jobFlavors_;
}

void ResourceFlavorSpec::setJobFlavors(const std::vector<std::string>& value)
{
    jobFlavors_ = value;
    jobFlavorsIsSet_ = true;
}

bool ResourceFlavorSpec::jobFlavorsIsSet() const
{
    return jobFlavorsIsSet_;
}

void ResourceFlavorSpec::unsetjobFlavors()
{
    jobFlavorsIsSet_ = false;
}

std::vector<DataVolumeItem>& ResourceFlavorSpec::getDataVolumes()
{
    return dataVolumes_;
}

void ResourceFlavorSpec::setDataVolumes(const std::vector<DataVolumeItem>& value)
{
    dataVolumes_ = value;
    dataVolumesIsSet_ = true;
}

bool ResourceFlavorSpec::dataVolumesIsSet() const
{
    return dataVolumesIsSet_;
}

void ResourceFlavorSpec::unsetdataVolumes()
{
    dataVolumesIsSet_ = false;
}

RootVolume ResourceFlavorSpec::getRootVolume() const
{
    return rootVolume_;
}

void ResourceFlavorSpec::setRootVolume(const RootVolume& value)
{
    rootVolume_ = value;
    rootVolumeIsSet_ = true;
}

bool ResourceFlavorSpec::rootVolumeIsSet() const
{
    return rootVolumeIsSet_;
}

void ResourceFlavorSpec::unsetrootVolume()
{
    rootVolumeIsSet_ = false;
}

std::string ResourceFlavorSpec::getNodeConfigTemplate() const
{
    return nodeConfigTemplate_;
}

void ResourceFlavorSpec::setNodeConfigTemplate(const std::string& value)
{
    nodeConfigTemplate_ = value;
    nodeConfigTemplateIsSet_ = true;
}

bool ResourceFlavorSpec::nodeConfigTemplateIsSet() const
{
    return nodeConfigTemplateIsSet_;
}

void ResourceFlavorSpec::unsetnodeConfigTemplate()
{
    nodeConfigTemplateIsSet_ = false;
}

std::vector<FlavorCreatingStepVO>& ResourceFlavorSpec::getCreatingSteps()
{
    return creatingSteps_;
}

void ResourceFlavorSpec::setCreatingSteps(const std::vector<FlavorCreatingStepVO>& value)
{
    creatingSteps_ = value;
    creatingStepsIsSet_ = true;
}

bool ResourceFlavorSpec::creatingStepsIsSet() const
{
    return creatingStepsIsSet_;
}

void ResourceFlavorSpec::unsetcreatingSteps()
{
    creatingStepsIsSet_ = false;
}

std::string ResourceFlavorSpec::getFlavorBootType() const
{
    return flavorBootType_;
}

void ResourceFlavorSpec::setFlavorBootType(const std::string& value)
{
    flavorBootType_ = value;
    flavorBootTypeIsSet_ = true;
}

bool ResourceFlavorSpec::flavorBootTypeIsSet() const
{
    return flavorBootTypeIsSet_;
}

void ResourceFlavorSpec::unsetflavorBootType()
{
    flavorBootTypeIsSet_ = false;
}

std::string ResourceFlavorSpec::getLocalDiskDetail() const
{
    return localDiskDetail_;
}

void ResourceFlavorSpec::setLocalDiskDetail(const std::string& value)
{
    localDiskDetail_ = value;
    localDiskDetailIsSet_ = true;
}

bool ResourceFlavorSpec::localDiskDetailIsSet() const
{
    return localDiskDetailIsSet_;
}

void ResourceFlavorSpec::unsetlocalDiskDetail()
{
    localDiskDetailIsSet_ = false;
}

AttachableQuantityVO ResourceFlavorSpec::getAttachableQuantity() const
{
    return attachableQuantity_;
}

void ResourceFlavorSpec::setAttachableQuantity(const AttachableQuantityVO& value)
{
    attachableQuantity_ = value;
    attachableQuantityIsSet_ = true;
}

bool ResourceFlavorSpec::attachableQuantityIsSet() const
{
    return attachableQuantityIsSet_;
}

void ResourceFlavorSpec::unsetattachableQuantity()
{
    attachableQuantityIsSet_ = false;
}

}
}
}
}
}


