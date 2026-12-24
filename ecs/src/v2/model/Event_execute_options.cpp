

#include "huaweicloud/ecs/v2/model/Event_execute_options.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {




Event_execute_options::Event_execute_options()
{
    hostId_ = "";
    hostIdIsSet_ = false;
    device_ = "";
    deviceIsSet_ = false;
    wwn_ = "";
    wwnIsSet_ = false;
    serialNumber_ = "";
    serialNumberIsSet_ = false;
    resizeTargetFlavorId_ = "";
    resizeTargetFlavorIdIsSet_ = false;
    executor_ = "";
    executorIsSet_ = false;
    userVisible_ = false;
    userVisibleIsSet_ = false;
}

Event_execute_options::~Event_execute_options() = default;

void Event_execute_options::validate()
{
}

web::json::value Event_execute_options::toJson() const
{
    web::json::value val = web::json::value::object();

    if(hostIdIsSet_) {
        val[utility::conversions::to_string_t("host_id")] = ModelBase::toJson(hostId_);
    }
    if(deviceIsSet_) {
        val[utility::conversions::to_string_t("device")] = ModelBase::toJson(device_);
    }
    if(wwnIsSet_) {
        val[utility::conversions::to_string_t("wwn")] = ModelBase::toJson(wwn_);
    }
    if(serialNumberIsSet_) {
        val[utility::conversions::to_string_t("serial_number")] = ModelBase::toJson(serialNumber_);
    }
    if(resizeTargetFlavorIdIsSet_) {
        val[utility::conversions::to_string_t("resize_target_flavor_id")] = ModelBase::toJson(resizeTargetFlavorId_);
    }
    if(executorIsSet_) {
        val[utility::conversions::to_string_t("executor")] = ModelBase::toJson(executor_);
    }
    if(userVisibleIsSet_) {
        val[utility::conversions::to_string_t("user_visible")] = ModelBase::toJson(userVisible_);
    }

    return val;
}
bool Event_execute_options::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("host_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("host_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setHostId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("device"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("device"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDevice(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("wwn"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("wwn"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWwn(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("serial_number"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("serial_number"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSerialNumber(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("resize_target_flavor_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("resize_target_flavor_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setResizeTargetFlavorId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("executor"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("executor"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setExecutor(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("user_visible"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("user_visible"));
        if(!fieldValue.is_null())
        {
            bool refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setUserVisible(refVal);
        }
    }
    return ok;
}


std::string Event_execute_options::getHostId() const
{
    return hostId_;
}

void Event_execute_options::setHostId(const std::string& value)
{
    hostId_ = value;
    hostIdIsSet_ = true;
}

bool Event_execute_options::hostIdIsSet() const
{
    return hostIdIsSet_;
}

void Event_execute_options::unsethostId()
{
    hostIdIsSet_ = false;
}

std::string Event_execute_options::getDevice() const
{
    return device_;
}

void Event_execute_options::setDevice(const std::string& value)
{
    device_ = value;
    deviceIsSet_ = true;
}

bool Event_execute_options::deviceIsSet() const
{
    return deviceIsSet_;
}

void Event_execute_options::unsetdevice()
{
    deviceIsSet_ = false;
}

std::string Event_execute_options::getWwn() const
{
    return wwn_;
}

void Event_execute_options::setWwn(const std::string& value)
{
    wwn_ = value;
    wwnIsSet_ = true;
}

bool Event_execute_options::wwnIsSet() const
{
    return wwnIsSet_;
}

void Event_execute_options::unsetwwn()
{
    wwnIsSet_ = false;
}

std::string Event_execute_options::getSerialNumber() const
{
    return serialNumber_;
}

void Event_execute_options::setSerialNumber(const std::string& value)
{
    serialNumber_ = value;
    serialNumberIsSet_ = true;
}

bool Event_execute_options::serialNumberIsSet() const
{
    return serialNumberIsSet_;
}

void Event_execute_options::unsetserialNumber()
{
    serialNumberIsSet_ = false;
}

std::string Event_execute_options::getResizeTargetFlavorId() const
{
    return resizeTargetFlavorId_;
}

void Event_execute_options::setResizeTargetFlavorId(const std::string& value)
{
    resizeTargetFlavorId_ = value;
    resizeTargetFlavorIdIsSet_ = true;
}

bool Event_execute_options::resizeTargetFlavorIdIsSet() const
{
    return resizeTargetFlavorIdIsSet_;
}

void Event_execute_options::unsetresizeTargetFlavorId()
{
    resizeTargetFlavorIdIsSet_ = false;
}

std::string Event_execute_options::getExecutor() const
{
    return executor_;
}

void Event_execute_options::setExecutor(const std::string& value)
{
    executor_ = value;
    executorIsSet_ = true;
}

bool Event_execute_options::executorIsSet() const
{
    return executorIsSet_;
}

void Event_execute_options::unsetexecutor()
{
    executorIsSet_ = false;
}

bool Event_execute_options::isUserVisible() const
{
    return userVisible_;
}

void Event_execute_options::setUserVisible(bool value)
{
    userVisible_ = value;
    userVisibleIsSet_ = true;
}

bool Event_execute_options::userVisibleIsSet() const
{
    return userVisibleIsSet_;
}

void Event_execute_options::unsetuserVisible()
{
    userVisibleIsSet_ = false;
}

}
}
}
}
}


