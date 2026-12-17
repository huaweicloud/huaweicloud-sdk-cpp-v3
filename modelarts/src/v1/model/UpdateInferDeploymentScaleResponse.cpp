

#include "huaweicloud/modelarts/v1/model/UpdateInferDeploymentScaleResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




UpdateInferDeploymentScaleResponse::UpdateInferDeploymentScaleResponse()
{
    id_ = "";
    idIsSet_ = false;
    name_ = "";
    nameIsSet_ = false;
    deploymentName_ = "";
    deploymentNameIsSet_ = false;
    inferName_ = "";
    inferNameIsSet_ = false;
    description_ = "";
    descriptionIsSet_ = false;
    poolId_ = "";
    poolIdIsSet_ = false;
    framework_ = "";
    frameworkIsSet_ = false;
    version_ = "";
    versionIsSet_ = false;
    versionId_ = "";
    versionIdIsSet_ = false;
    versionCount_ = 0;
    versionCountIsSet_ = false;
    count_ = 0;
    countIsSet_ = false;
    weight_ = 0;
    weightIsSet_ = false;
    priority_ = 0;
    priorityIsSet_ = false;
    secretType_ = "";
    secretTypeIsSet_ = false;
    secretName_ = "";
    secretNameIsSet_ = false;
    status_ = "";
    statusIsSet_ = false;
    deployType_ = "";
    deployTypeIsSet_ = false;
    workloadType_ = "";
    workloadTypeIsSet_ = false;
    highAvailSwitch_ = false;
    highAvailSwitchIsSet_ = false;
    systemLogDumpEnable_ = false;
    systemLogDumpEnableIsSet_ = false;
    scheduleStrategy_ = "";
    scheduleStrategyIsSet_ = false;
    unitConfigsIsSet_ = false;
    modelIsSet_ = false;
    advancedConfigIsSet_ = false;
    mirrorTrafficEnable_ = false;
    mirrorTrafficEnableIsSet_ = false;
    mirrorTrafficWeight_ = 0;
    mirrorTrafficWeightIsSet_ = false;
    userName_ = "";
    userNameIsSet_ = false;
    agencyName_ = "";
    agencyNameIsSet_ = false;
    lastUsedTime_ = utility::datetime();
    lastUsedTimeIsSet_ = false;
    deploymentTaskLimitIsSet_ = false;
    frozenInfosIsSet_ = false;
    createAt_ = 0L;
    createAtIsSet_ = false;
    updateAt_ = 0L;
    updateAtIsSet_ = false;
    asyncScheduling_ = false;
    asyncSchedulingIsSet_ = false;
    schedulerOrder_ = "";
    schedulerOrderIsSet_ = false;
}

UpdateInferDeploymentScaleResponse::~UpdateInferDeploymentScaleResponse() = default;

void UpdateInferDeploymentScaleResponse::validate()
{
}

web::json::value UpdateInferDeploymentScaleResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(idIsSet_) {
        val[utility::conversions::to_string_t("id")] = ModelBase::toJson(id_);
    }
    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(deploymentNameIsSet_) {
        val[utility::conversions::to_string_t("deployment_name")] = ModelBase::toJson(deploymentName_);
    }
    if(inferNameIsSet_) {
        val[utility::conversions::to_string_t("infer_name")] = ModelBase::toJson(inferName_);
    }
    if(descriptionIsSet_) {
        val[utility::conversions::to_string_t("description")] = ModelBase::toJson(description_);
    }
    if(poolIdIsSet_) {
        val[utility::conversions::to_string_t("pool_id")] = ModelBase::toJson(poolId_);
    }
    if(frameworkIsSet_) {
        val[utility::conversions::to_string_t("framework")] = ModelBase::toJson(framework_);
    }
    if(versionIsSet_) {
        val[utility::conversions::to_string_t("version")] = ModelBase::toJson(version_);
    }
    if(versionIdIsSet_) {
        val[utility::conversions::to_string_t("version_id")] = ModelBase::toJson(versionId_);
    }
    if(versionCountIsSet_) {
        val[utility::conversions::to_string_t("version_count")] = ModelBase::toJson(versionCount_);
    }
    if(countIsSet_) {
        val[utility::conversions::to_string_t("count")] = ModelBase::toJson(count_);
    }
    if(weightIsSet_) {
        val[utility::conversions::to_string_t("weight")] = ModelBase::toJson(weight_);
    }
    if(priorityIsSet_) {
        val[utility::conversions::to_string_t("priority")] = ModelBase::toJson(priority_);
    }
    if(secretTypeIsSet_) {
        val[utility::conversions::to_string_t("secret_type")] = ModelBase::toJson(secretType_);
    }
    if(secretNameIsSet_) {
        val[utility::conversions::to_string_t("secret_name")] = ModelBase::toJson(secretName_);
    }
    if(statusIsSet_) {
        val[utility::conversions::to_string_t("status")] = ModelBase::toJson(status_);
    }
    if(deployTypeIsSet_) {
        val[utility::conversions::to_string_t("deploy_type")] = ModelBase::toJson(deployType_);
    }
    if(workloadTypeIsSet_) {
        val[utility::conversions::to_string_t("workload_type")] = ModelBase::toJson(workloadType_);
    }
    if(highAvailSwitchIsSet_) {
        val[utility::conversions::to_string_t("high_avail_switch")] = ModelBase::toJson(highAvailSwitch_);
    }
    if(systemLogDumpEnableIsSet_) {
        val[utility::conversions::to_string_t("system_log_dump_enable")] = ModelBase::toJson(systemLogDumpEnable_);
    }
    if(scheduleStrategyIsSet_) {
        val[utility::conversions::to_string_t("schedule_strategy")] = ModelBase::toJson(scheduleStrategy_);
    }
    if(unitConfigsIsSet_) {
        val[utility::conversions::to_string_t("unit_configs")] = ModelBase::toJson(unitConfigs_);
    }
    if(modelIsSet_) {
        val[utility::conversions::to_string_t("model")] = ModelBase::toJson(model_);
    }
    if(advancedConfigIsSet_) {
        val[utility::conversions::to_string_t("advanced_config")] = ModelBase::toJson(advancedConfig_);
    }
    if(mirrorTrafficEnableIsSet_) {
        val[utility::conversions::to_string_t("mirror_traffic_enable")] = ModelBase::toJson(mirrorTrafficEnable_);
    }
    if(mirrorTrafficWeightIsSet_) {
        val[utility::conversions::to_string_t("mirror_traffic_weight")] = ModelBase::toJson(mirrorTrafficWeight_);
    }
    if(userNameIsSet_) {
        val[utility::conversions::to_string_t("user_name")] = ModelBase::toJson(userName_);
    }
    if(agencyNameIsSet_) {
        val[utility::conversions::to_string_t("agency_name")] = ModelBase::toJson(agencyName_);
    }
    if(lastUsedTimeIsSet_) {
        val[utility::conversions::to_string_t("last_used_time")] = ModelBase::toJson(lastUsedTime_);
    }
    if(deploymentTaskLimitIsSet_) {
        val[utility::conversions::to_string_t("deployment_task_limit")] = ModelBase::toJson(deploymentTaskLimit_);
    }
    if(frozenInfosIsSet_) {
        val[utility::conversions::to_string_t("frozen_infos")] = ModelBase::toJson(frozenInfos_);
    }
    if(createAtIsSet_) {
        val[utility::conversions::to_string_t("create_at")] = ModelBase::toJson(createAt_);
    }
    if(updateAtIsSet_) {
        val[utility::conversions::to_string_t("update_at")] = ModelBase::toJson(updateAt_);
    }
    if(asyncSchedulingIsSet_) {
        val[utility::conversions::to_string_t("async_scheduling")] = ModelBase::toJson(asyncScheduling_);
    }
    if(schedulerOrderIsSet_) {
        val[utility::conversions::to_string_t("scheduler_order")] = ModelBase::toJson(schedulerOrder_);
    }

    return val;
}
bool UpdateInferDeploymentScaleResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("deployment_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deployment_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeploymentName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("infer_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("infer_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setInferName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("description"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("description"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDescription(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("pool_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("pool_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPoolId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("framework"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("framework"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFramework(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("version_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersionId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("version_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersionCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("weight"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("weight"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWeight(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("priority"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("priority"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setPriority(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("secret_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("secret_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSecretType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("secret_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("secret_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSecretName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("status"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("status"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setStatus(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("deploy_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deploy_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeployType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("workload_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("workload_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWorkloadType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("high_avail_switch"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("high_avail_switch"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setHighAvailSwitch(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("system_log_dump_enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("system_log_dump_enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSystemLogDumpEnable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("schedule_strategy"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("schedule_strategy"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setScheduleStrategy(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("unit_configs"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("unit_configs"));
        if(!fieldValue.is_null())
        {
            std::vector<UnitConfig> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUnitConfigs(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("model"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("model"));
        if(!fieldValue.is_null())
        {
            GroupModel refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setModel(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("advanced_config"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("advanced_config"));
        if(!fieldValue.is_null())
        {
            AdvancedConfigResponse refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAdvancedConfig(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("mirror_traffic_enable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("mirror_traffic_enable"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMirrorTrafficEnable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("mirror_traffic_weight"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("mirror_traffic_weight"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setMirrorTrafficWeight(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("user_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("user_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUserName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("agency_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("agency_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAgencyName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("last_used_time"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("last_used_time"));
        if(!fieldValue.is_null())
        {
            utility::datetime refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLastUsedTime(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("deployment_task_limit"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("deployment_task_limit"));
        if(!fieldValue.is_null())
        {
            DeploymentTaskLimit refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDeploymentTaskLimit(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("frozen_infos"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("frozen_infos"));
        if(!fieldValue.is_null())
        {
            std::vector<FrozenInfo> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFrozenInfos(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("create_at"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("create_at"));
        if(!fieldValue.is_null())
        {
            int64_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCreateAt(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("update_at"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("update_at"));
        if(!fieldValue.is_null())
        {
            int64_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUpdateAt(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("async_scheduling"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("async_scheduling"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAsyncScheduling(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("scheduler_order"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("scheduler_order"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSchedulerOrder(refVal);
        }
    }
    return ok;
}


std::string UpdateInferDeploymentScaleResponse::getId() const
{
    return id_;
}

void UpdateInferDeploymentScaleResponse::setId(const std::string& value)
{
    id_ = value;
    idIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::idIsSet() const
{
    return idIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetid()
{
    idIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getName() const
{
    return name_;
}

void UpdateInferDeploymentScaleResponse::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::nameIsSet() const
{
    return nameIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetname()
{
    nameIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getDeploymentName() const
{
    return deploymentName_;
}

void UpdateInferDeploymentScaleResponse::setDeploymentName(const std::string& value)
{
    deploymentName_ = value;
    deploymentNameIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::deploymentNameIsSet() const
{
    return deploymentNameIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetdeploymentName()
{
    deploymentNameIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getInferName() const
{
    return inferName_;
}

void UpdateInferDeploymentScaleResponse::setInferName(const std::string& value)
{
    inferName_ = value;
    inferNameIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::inferNameIsSet() const
{
    return inferNameIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetinferName()
{
    inferNameIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getDescription() const
{
    return description_;
}

void UpdateInferDeploymentScaleResponse::setDescription(const std::string& value)
{
    description_ = value;
    descriptionIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::descriptionIsSet() const
{
    return descriptionIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetdescription()
{
    descriptionIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getPoolId() const
{
    return poolId_;
}

void UpdateInferDeploymentScaleResponse::setPoolId(const std::string& value)
{
    poolId_ = value;
    poolIdIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::poolIdIsSet() const
{
    return poolIdIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetpoolId()
{
    poolIdIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getFramework() const
{
    return framework_;
}

void UpdateInferDeploymentScaleResponse::setFramework(const std::string& value)
{
    framework_ = value;
    frameworkIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::frameworkIsSet() const
{
    return frameworkIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetframework()
{
    frameworkIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getVersion() const
{
    return version_;
}

void UpdateInferDeploymentScaleResponse::setVersion(const std::string& value)
{
    version_ = value;
    versionIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::versionIsSet() const
{
    return versionIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetversion()
{
    versionIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getVersionId() const
{
    return versionId_;
}

void UpdateInferDeploymentScaleResponse::setVersionId(const std::string& value)
{
    versionId_ = value;
    versionIdIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::versionIdIsSet() const
{
    return versionIdIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetversionId()
{
    versionIdIsSet_ = false;
}

int32_t UpdateInferDeploymentScaleResponse::getVersionCount() const
{
    return versionCount_;
}

void UpdateInferDeploymentScaleResponse::setVersionCount(int32_t value)
{
    versionCount_ = value;
    versionCountIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::versionCountIsSet() const
{
    return versionCountIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetversionCount()
{
    versionCountIsSet_ = false;
}

int32_t UpdateInferDeploymentScaleResponse::getCount() const
{
    return count_;
}

void UpdateInferDeploymentScaleResponse::setCount(int32_t value)
{
    count_ = value;
    countIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::countIsSet() const
{
    return countIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetcount()
{
    countIsSet_ = false;
}

int32_t UpdateInferDeploymentScaleResponse::getWeight() const
{
    return weight_;
}

void UpdateInferDeploymentScaleResponse::setWeight(int32_t value)
{
    weight_ = value;
    weightIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::weightIsSet() const
{
    return weightIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetweight()
{
    weightIsSet_ = false;
}

int32_t UpdateInferDeploymentScaleResponse::getPriority() const
{
    return priority_;
}

void UpdateInferDeploymentScaleResponse::setPriority(int32_t value)
{
    priority_ = value;
    priorityIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::priorityIsSet() const
{
    return priorityIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetpriority()
{
    priorityIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getSecretType() const
{
    return secretType_;
}

void UpdateInferDeploymentScaleResponse::setSecretType(const std::string& value)
{
    secretType_ = value;
    secretTypeIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::secretTypeIsSet() const
{
    return secretTypeIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetsecretType()
{
    secretTypeIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getSecretName() const
{
    return secretName_;
}

void UpdateInferDeploymentScaleResponse::setSecretName(const std::string& value)
{
    secretName_ = value;
    secretNameIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::secretNameIsSet() const
{
    return secretNameIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetsecretName()
{
    secretNameIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getStatus() const
{
    return status_;
}

void UpdateInferDeploymentScaleResponse::setStatus(const std::string& value)
{
    status_ = value;
    statusIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::statusIsSet() const
{
    return statusIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetstatus()
{
    statusIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getDeployType() const
{
    return deployType_;
}

void UpdateInferDeploymentScaleResponse::setDeployType(const std::string& value)
{
    deployType_ = value;
    deployTypeIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::deployTypeIsSet() const
{
    return deployTypeIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetdeployType()
{
    deployTypeIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getWorkloadType() const
{
    return workloadType_;
}

void UpdateInferDeploymentScaleResponse::setWorkloadType(const std::string& value)
{
    workloadType_ = value;
    workloadTypeIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::workloadTypeIsSet() const
{
    return workloadTypeIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetworkloadType()
{
    workloadTypeIsSet_ = false;
}

bool UpdateInferDeploymentScaleResponse::isHighAvailSwitch() const
{
    return highAvailSwitch_;
}

void UpdateInferDeploymentScaleResponse::setHighAvailSwitch(bool value)
{
    highAvailSwitch_ = value;
    highAvailSwitchIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::highAvailSwitchIsSet() const
{
    return highAvailSwitchIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsethighAvailSwitch()
{
    highAvailSwitchIsSet_ = false;
}

bool UpdateInferDeploymentScaleResponse::isSystemLogDumpEnable() const
{
    return systemLogDumpEnable_;
}

void UpdateInferDeploymentScaleResponse::setSystemLogDumpEnable(bool value)
{
    systemLogDumpEnable_ = value;
    systemLogDumpEnableIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::systemLogDumpEnableIsSet() const
{
    return systemLogDumpEnableIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetsystemLogDumpEnable()
{
    systemLogDumpEnableIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getScheduleStrategy() const
{
    return scheduleStrategy_;
}

void UpdateInferDeploymentScaleResponse::setScheduleStrategy(const std::string& value)
{
    scheduleStrategy_ = value;
    scheduleStrategyIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::scheduleStrategyIsSet() const
{
    return scheduleStrategyIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetscheduleStrategy()
{
    scheduleStrategyIsSet_ = false;
}

std::vector<UnitConfig>& UpdateInferDeploymentScaleResponse::getUnitConfigs()
{
    return unitConfigs_;
}

void UpdateInferDeploymentScaleResponse::setUnitConfigs(const std::vector<UnitConfig>& value)
{
    unitConfigs_ = value;
    unitConfigsIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::unitConfigsIsSet() const
{
    return unitConfigsIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetunitConfigs()
{
    unitConfigsIsSet_ = false;
}

GroupModel UpdateInferDeploymentScaleResponse::getModel() const
{
    return model_;
}

void UpdateInferDeploymentScaleResponse::setModel(const GroupModel& value)
{
    model_ = value;
    modelIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::modelIsSet() const
{
    return modelIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetmodel()
{
    modelIsSet_ = false;
}

AdvancedConfigResponse UpdateInferDeploymentScaleResponse::getAdvancedConfig() const
{
    return advancedConfig_;
}

void UpdateInferDeploymentScaleResponse::setAdvancedConfig(const AdvancedConfigResponse& value)
{
    advancedConfig_ = value;
    advancedConfigIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::advancedConfigIsSet() const
{
    return advancedConfigIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetadvancedConfig()
{
    advancedConfigIsSet_ = false;
}

bool UpdateInferDeploymentScaleResponse::isMirrorTrafficEnable() const
{
    return mirrorTrafficEnable_;
}

void UpdateInferDeploymentScaleResponse::setMirrorTrafficEnable(bool value)
{
    mirrorTrafficEnable_ = value;
    mirrorTrafficEnableIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::mirrorTrafficEnableIsSet() const
{
    return mirrorTrafficEnableIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetmirrorTrafficEnable()
{
    mirrorTrafficEnableIsSet_ = false;
}

int32_t UpdateInferDeploymentScaleResponse::getMirrorTrafficWeight() const
{
    return mirrorTrafficWeight_;
}

void UpdateInferDeploymentScaleResponse::setMirrorTrafficWeight(int32_t value)
{
    mirrorTrafficWeight_ = value;
    mirrorTrafficWeightIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::mirrorTrafficWeightIsSet() const
{
    return mirrorTrafficWeightIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetmirrorTrafficWeight()
{
    mirrorTrafficWeightIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getUserName() const
{
    return userName_;
}

void UpdateInferDeploymentScaleResponse::setUserName(const std::string& value)
{
    userName_ = value;
    userNameIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::userNameIsSet() const
{
    return userNameIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetuserName()
{
    userNameIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getAgencyName() const
{
    return agencyName_;
}

void UpdateInferDeploymentScaleResponse::setAgencyName(const std::string& value)
{
    agencyName_ = value;
    agencyNameIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::agencyNameIsSet() const
{
    return agencyNameIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetagencyName()
{
    agencyNameIsSet_ = false;
}

utility::datetime UpdateInferDeploymentScaleResponse::getLastUsedTime() const
{
    return lastUsedTime_;
}

void UpdateInferDeploymentScaleResponse::setLastUsedTime(const utility::datetime& value)
{
    lastUsedTime_ = value;
    lastUsedTimeIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::lastUsedTimeIsSet() const
{
    return lastUsedTimeIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetlastUsedTime()
{
    lastUsedTimeIsSet_ = false;
}

DeploymentTaskLimit UpdateInferDeploymentScaleResponse::getDeploymentTaskLimit() const
{
    return deploymentTaskLimit_;
}

void UpdateInferDeploymentScaleResponse::setDeploymentTaskLimit(const DeploymentTaskLimit& value)
{
    deploymentTaskLimit_ = value;
    deploymentTaskLimitIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::deploymentTaskLimitIsSet() const
{
    return deploymentTaskLimitIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetdeploymentTaskLimit()
{
    deploymentTaskLimitIsSet_ = false;
}

std::vector<FrozenInfo>& UpdateInferDeploymentScaleResponse::getFrozenInfos()
{
    return frozenInfos_;
}

void UpdateInferDeploymentScaleResponse::setFrozenInfos(const std::vector<FrozenInfo>& value)
{
    frozenInfos_ = value;
    frozenInfosIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::frozenInfosIsSet() const
{
    return frozenInfosIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetfrozenInfos()
{
    frozenInfosIsSet_ = false;
}

int64_t UpdateInferDeploymentScaleResponse::getCreateAt() const
{
    return createAt_;
}

void UpdateInferDeploymentScaleResponse::setCreateAt(int64_t value)
{
    createAt_ = value;
    createAtIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::createAtIsSet() const
{
    return createAtIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetcreateAt()
{
    createAtIsSet_ = false;
}

int64_t UpdateInferDeploymentScaleResponse::getUpdateAt() const
{
    return updateAt_;
}

void UpdateInferDeploymentScaleResponse::setUpdateAt(int64_t value)
{
    updateAt_ = value;
    updateAtIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::updateAtIsSet() const
{
    return updateAtIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetupdateAt()
{
    updateAtIsSet_ = false;
}

bool UpdateInferDeploymentScaleResponse::isAsyncScheduling() const
{
    return asyncScheduling_;
}

void UpdateInferDeploymentScaleResponse::setAsyncScheduling(bool value)
{
    asyncScheduling_ = value;
    asyncSchedulingIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::asyncSchedulingIsSet() const
{
    return asyncSchedulingIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetasyncScheduling()
{
    asyncSchedulingIsSet_ = false;
}

std::string UpdateInferDeploymentScaleResponse::getSchedulerOrder() const
{
    return schedulerOrder_;
}

void UpdateInferDeploymentScaleResponse::setSchedulerOrder(const std::string& value)
{
    schedulerOrder_ = value;
    schedulerOrderIsSet_ = true;
}

bool UpdateInferDeploymentScaleResponse::schedulerOrderIsSet() const
{
    return schedulerOrderIsSet_;
}

void UpdateInferDeploymentScaleResponse::unsetschedulerOrder()
{
    schedulerOrderIsSet_ = false;
}

}
}
}
}
}


