

#include "huaweicloud/modelarts/v1/model/NodeStatus.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodeStatus::NodeStatus()
{
    phase_ = "";
    phaseIsSet_ = false;
    az_ = "";
    azIsSet_ = false;
    privateIp_ = "";
    privateIpIsSet_ = false;
    privateIpV6_ = "";
    privateIpV6IsSet_ = false;
    resourcesIsSet_ = false;
    availableResourcesIsSet_ = false;
    remainingResourcesIsSet_ = false;
    abnormalReason_ = "";
    abnormalReasonIsSet_ = false;
    workloadCount_ = 0;
    workloadCountIsSet_ = false;
    workloadCountByBatch_ = 0;
    workloadCountByBatchIsSet_ = false;
    workloadCountBySpod_ = 0;
    workloadCountBySpodIsSet_ = false;
    fragmentCards_ = "";
    fragmentCardsIsSet_ = false;
    fragmentCardsByBatch_ = "";
    fragmentCardsByBatchIsSet_ = false;
    fragmentCardsBySpod_ = "";
    fragmentCardsBySpodIsSet_ = false;
    pluginsIsSet_ = false;
    driverIsSet_ = false;
    osIsSet_ = false;
    taintsIsSet_ = false;
    rootVolumeIsSet_ = false;
    dataVolumesIsSet_ = false;
    unschedulable_ = false;
    unschedulableIsSet_ = false;
    faultsIsSet_ = false;
}

NodeStatus::~NodeStatus() = default;

void NodeStatus::validate()
{
}

web::json::value NodeStatus::toJson() const
{
    web::json::value val = web::json::value::object();

    if(phaseIsSet_) {
        val[utility::conversions::to_string_t("phase")] = ModelBase::toJson(phase_);
    }
    if(azIsSet_) {
        val[utility::conversions::to_string_t("az")] = ModelBase::toJson(az_);
    }
    if(privateIpIsSet_) {
        val[utility::conversions::to_string_t("privateIp")] = ModelBase::toJson(privateIp_);
    }
    if(privateIpV6IsSet_) {
        val[utility::conversions::to_string_t("privateIpV6")] = ModelBase::toJson(privateIpV6_);
    }
    if(resourcesIsSet_) {
        val[utility::conversions::to_string_t("resources")] = ModelBase::toJson(resources_);
    }
    if(availableResourcesIsSet_) {
        val[utility::conversions::to_string_t("availableResources")] = ModelBase::toJson(availableResources_);
    }
    if(remainingResourcesIsSet_) {
        val[utility::conversions::to_string_t("remainingResources")] = ModelBase::toJson(remainingResources_);
    }
    if(abnormalReasonIsSet_) {
        val[utility::conversions::to_string_t("abnormalReason")] = ModelBase::toJson(abnormalReason_);
    }
    if(workloadCountIsSet_) {
        val[utility::conversions::to_string_t("workloadCount")] = ModelBase::toJson(workloadCount_);
    }
    if(workloadCountByBatchIsSet_) {
        val[utility::conversions::to_string_t("workloadCountByBatch")] = ModelBase::toJson(workloadCountByBatch_);
    }
    if(workloadCountBySpodIsSet_) {
        val[utility::conversions::to_string_t("workloadCountBySpod")] = ModelBase::toJson(workloadCountBySpod_);
    }
    if(fragmentCardsIsSet_) {
        val[utility::conversions::to_string_t("fragmentCards")] = ModelBase::toJson(fragmentCards_);
    }
    if(fragmentCardsByBatchIsSet_) {
        val[utility::conversions::to_string_t("fragmentCardsByBatch")] = ModelBase::toJson(fragmentCardsByBatch_);
    }
    if(fragmentCardsBySpodIsSet_) {
        val[utility::conversions::to_string_t("fragmentCardsBySpod")] = ModelBase::toJson(fragmentCardsBySpod_);
    }
    if(pluginsIsSet_) {
        val[utility::conversions::to_string_t("plugins")] = ModelBase::toJson(plugins_);
    }
    if(driverIsSet_) {
        val[utility::conversions::to_string_t("driver")] = ModelBase::toJson(driver_);
    }
    if(osIsSet_) {
        val[utility::conversions::to_string_t("os")] = ModelBase::toJson(os_);
    }
    if(taintsIsSet_) {
        val[utility::conversions::to_string_t("taints")] = ModelBase::toJson(taints_);
    }
    if(rootVolumeIsSet_) {
        val[utility::conversions::to_string_t("rootVolume")] = ModelBase::toJson(rootVolume_);
    }
    if(dataVolumesIsSet_) {
        val[utility::conversions::to_string_t("dataVolumes")] = ModelBase::toJson(dataVolumes_);
    }
    if(unschedulableIsSet_) {
        val[utility::conversions::to_string_t("unschedulable")] = ModelBase::toJson(unschedulable_);
    }
    if(faultsIsSet_) {
        val[utility::conversions::to_string_t("faults")] = ModelBase::toJson(faults_);
    }

    return val;
}
bool NodeStatus::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("phase"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("phase"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPhase(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("az"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("az"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAz(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("privateIp"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("privateIp"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPrivateIp(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("privateIpV6"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("privateIpV6"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPrivateIpV6(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("resources"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resources"));
        if(!fieldValue.is_null())
        {
            NodeResource refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResources(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("availableResources"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("availableResources"));
        if(!fieldValue.is_null())
        {
            NodeResource refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAvailableResources(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("remainingResources"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("remainingResources"));
        if(!fieldValue.is_null())
        {
            NodeResource refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRemainingResources(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("abnormalReason"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("abnormalReason"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAbnormalReason(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("workloadCount"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("workloadCount"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWorkloadCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("workloadCountByBatch"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("workloadCountByBatch"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWorkloadCountByBatch(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("workloadCountBySpod"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("workloadCountBySpod"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWorkloadCountBySpod(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("fragmentCards"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("fragmentCards"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFragmentCards(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("fragmentCardsByBatch"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("fragmentCardsByBatch"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFragmentCardsByBatch(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("fragmentCardsBySpod"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("fragmentCardsBySpod"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFragmentCardsBySpod(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("plugins"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("plugins"));
        if(!fieldValue.is_null())
        {
            std::vector<NodePluginCondition> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPlugins(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("driver"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("driver"));
        if(!fieldValue.is_null())
        {
            NodeDriverStatus refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDriver(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("os"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os"));
        if(!fieldValue.is_null())
        {
            OSVO refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOs(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("taints"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("taints"));
        if(!fieldValue.is_null())
        {
            std::vector<Taint> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTaints(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("rootVolume"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("rootVolume"));
        if(!fieldValue.is_null())
        {
            VolumeVO refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRootVolume(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("dataVolumes"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("dataVolumes"));
        if(!fieldValue.is_null())
        {
            std::vector<VolumeVO> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDataVolumes(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("unschedulable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("unschedulable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUnschedulable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("faults"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("faults"));
        if(!fieldValue.is_null())
        {
            std::vector<NodeFault> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFaults(refVal);
        }
    }
    return ok;
}


std::string NodeStatus::getPhase() const
{
    return phase_;
}

void NodeStatus::setPhase(const std::string& value)
{
    phase_ = value;
    phaseIsSet_ = true;
}

bool NodeStatus::phaseIsSet() const
{
    return phaseIsSet_;
}

void NodeStatus::unsetphase()
{
    phaseIsSet_ = false;
}

std::string NodeStatus::getAz() const
{
    return az_;
}

void NodeStatus::setAz(const std::string& value)
{
    az_ = value;
    azIsSet_ = true;
}

bool NodeStatus::azIsSet() const
{
    return azIsSet_;
}

void NodeStatus::unsetaz()
{
    azIsSet_ = false;
}

std::string NodeStatus::getPrivateIp() const
{
    return privateIp_;
}

void NodeStatus::setPrivateIp(const std::string& value)
{
    privateIp_ = value;
    privateIpIsSet_ = true;
}

bool NodeStatus::privateIpIsSet() const
{
    return privateIpIsSet_;
}

void NodeStatus::unsetprivateIp()
{
    privateIpIsSet_ = false;
}

std::string NodeStatus::getPrivateIpV6() const
{
    return privateIpV6_;
}

void NodeStatus::setPrivateIpV6(const std::string& value)
{
    privateIpV6_ = value;
    privateIpV6IsSet_ = true;
}

bool NodeStatus::privateIpV6IsSet() const
{
    return privateIpV6IsSet_;
}

void NodeStatus::unsetprivateIpV6()
{
    privateIpV6IsSet_ = false;
}

NodeResource NodeStatus::getResources() const
{
    return resources_;
}

void NodeStatus::setResources(const NodeResource& value)
{
    resources_ = value;
    resourcesIsSet_ = true;
}

bool NodeStatus::resourcesIsSet() const
{
    return resourcesIsSet_;
}

void NodeStatus::unsetresources()
{
    resourcesIsSet_ = false;
}

NodeResource NodeStatus::getAvailableResources() const
{
    return availableResources_;
}

void NodeStatus::setAvailableResources(const NodeResource& value)
{
    availableResources_ = value;
    availableResourcesIsSet_ = true;
}

bool NodeStatus::availableResourcesIsSet() const
{
    return availableResourcesIsSet_;
}

void NodeStatus::unsetavailableResources()
{
    availableResourcesIsSet_ = false;
}

NodeResource NodeStatus::getRemainingResources() const
{
    return remainingResources_;
}

void NodeStatus::setRemainingResources(const NodeResource& value)
{
    remainingResources_ = value;
    remainingResourcesIsSet_ = true;
}

bool NodeStatus::remainingResourcesIsSet() const
{
    return remainingResourcesIsSet_;
}

void NodeStatus::unsetremainingResources()
{
    remainingResourcesIsSet_ = false;
}

std::string NodeStatus::getAbnormalReason() const
{
    return abnormalReason_;
}

void NodeStatus::setAbnormalReason(const std::string& value)
{
    abnormalReason_ = value;
    abnormalReasonIsSet_ = true;
}

bool NodeStatus::abnormalReasonIsSet() const
{
    return abnormalReasonIsSet_;
}

void NodeStatus::unsetabnormalReason()
{
    abnormalReasonIsSet_ = false;
}

int32_t NodeStatus::getWorkloadCount() const
{
    return workloadCount_;
}

void NodeStatus::setWorkloadCount(int32_t value)
{
    workloadCount_ = value;
    workloadCountIsSet_ = true;
}

bool NodeStatus::workloadCountIsSet() const
{
    return workloadCountIsSet_;
}

void NodeStatus::unsetworkloadCount()
{
    workloadCountIsSet_ = false;
}

int32_t NodeStatus::getWorkloadCountByBatch() const
{
    return workloadCountByBatch_;
}

void NodeStatus::setWorkloadCountByBatch(int32_t value)
{
    workloadCountByBatch_ = value;
    workloadCountByBatchIsSet_ = true;
}

bool NodeStatus::workloadCountByBatchIsSet() const
{
    return workloadCountByBatchIsSet_;
}

void NodeStatus::unsetworkloadCountByBatch()
{
    workloadCountByBatchIsSet_ = false;
}

int32_t NodeStatus::getWorkloadCountBySpod() const
{
    return workloadCountBySpod_;
}

void NodeStatus::setWorkloadCountBySpod(int32_t value)
{
    workloadCountBySpod_ = value;
    workloadCountBySpodIsSet_ = true;
}

bool NodeStatus::workloadCountBySpodIsSet() const
{
    return workloadCountBySpodIsSet_;
}

void NodeStatus::unsetworkloadCountBySpod()
{
    workloadCountBySpodIsSet_ = false;
}

std::string NodeStatus::getFragmentCards() const
{
    return fragmentCards_;
}

void NodeStatus::setFragmentCards(const std::string& value)
{
    fragmentCards_ = value;
    fragmentCardsIsSet_ = true;
}

bool NodeStatus::fragmentCardsIsSet() const
{
    return fragmentCardsIsSet_;
}

void NodeStatus::unsetfragmentCards()
{
    fragmentCardsIsSet_ = false;
}

std::string NodeStatus::getFragmentCardsByBatch() const
{
    return fragmentCardsByBatch_;
}

void NodeStatus::setFragmentCardsByBatch(const std::string& value)
{
    fragmentCardsByBatch_ = value;
    fragmentCardsByBatchIsSet_ = true;
}

bool NodeStatus::fragmentCardsByBatchIsSet() const
{
    return fragmentCardsByBatchIsSet_;
}

void NodeStatus::unsetfragmentCardsByBatch()
{
    fragmentCardsByBatchIsSet_ = false;
}

std::string NodeStatus::getFragmentCardsBySpod() const
{
    return fragmentCardsBySpod_;
}

void NodeStatus::setFragmentCardsBySpod(const std::string& value)
{
    fragmentCardsBySpod_ = value;
    fragmentCardsBySpodIsSet_ = true;
}

bool NodeStatus::fragmentCardsBySpodIsSet() const
{
    return fragmentCardsBySpodIsSet_;
}

void NodeStatus::unsetfragmentCardsBySpod()
{
    fragmentCardsBySpodIsSet_ = false;
}

std::vector<NodePluginCondition>& NodeStatus::getPlugins()
{
    return plugins_;
}

void NodeStatus::setPlugins(const std::vector<NodePluginCondition>& value)
{
    plugins_ = value;
    pluginsIsSet_ = true;
}

bool NodeStatus::pluginsIsSet() const
{
    return pluginsIsSet_;
}

void NodeStatus::unsetplugins()
{
    pluginsIsSet_ = false;
}

NodeDriverStatus NodeStatus::getDriver() const
{
    return driver_;
}

void NodeStatus::setDriver(const NodeDriverStatus& value)
{
    driver_ = value;
    driverIsSet_ = true;
}

bool NodeStatus::driverIsSet() const
{
    return driverIsSet_;
}

void NodeStatus::unsetdriver()
{
    driverIsSet_ = false;
}

OSVO NodeStatus::getOs() const
{
    return os_;
}

void NodeStatus::setOs(const OSVO& value)
{
    os_ = value;
    osIsSet_ = true;
}

bool NodeStatus::osIsSet() const
{
    return osIsSet_;
}

void NodeStatus::unsetos()
{
    osIsSet_ = false;
}

std::vector<Taint>& NodeStatus::getTaints()
{
    return taints_;
}

void NodeStatus::setTaints(const std::vector<Taint>& value)
{
    taints_ = value;
    taintsIsSet_ = true;
}

bool NodeStatus::taintsIsSet() const
{
    return taintsIsSet_;
}

void NodeStatus::unsettaints()
{
    taintsIsSet_ = false;
}

VolumeVO NodeStatus::getRootVolume() const
{
    return rootVolume_;
}

void NodeStatus::setRootVolume(const VolumeVO& value)
{
    rootVolume_ = value;
    rootVolumeIsSet_ = true;
}

bool NodeStatus::rootVolumeIsSet() const
{
    return rootVolumeIsSet_;
}

void NodeStatus::unsetrootVolume()
{
    rootVolumeIsSet_ = false;
}

std::vector<VolumeVO>& NodeStatus::getDataVolumes()
{
    return dataVolumes_;
}

void NodeStatus::setDataVolumes(const std::vector<VolumeVO>& value)
{
    dataVolumes_ = value;
    dataVolumesIsSet_ = true;
}

bool NodeStatus::dataVolumesIsSet() const
{
    return dataVolumesIsSet_;
}

void NodeStatus::unsetdataVolumes()
{
    dataVolumesIsSet_ = false;
}

bool NodeStatus::isUnschedulable() const
{
    return unschedulable_;
}

void NodeStatus::setUnschedulable(bool value)
{
    unschedulable_ = value;
    unschedulableIsSet_ = true;
}

bool NodeStatus::unschedulableIsSet() const
{
    return unschedulableIsSet_;
}

void NodeStatus::unsetunschedulable()
{
    unschedulableIsSet_ = false;
}

std::vector<NodeFault>& NodeStatus::getFaults()
{
    return faults_;
}

void NodeStatus::setFaults(const std::vector<NodeFault>& value)
{
    faults_ = value;
    faultsIsSet_ = true;
}

bool NodeStatus::faultsIsSet() const
{
    return faultsIsSet_;
}

void NodeStatus::unsetfaults()
{
    faultsIsSet_ = false;
}

}
}
}
}
}


