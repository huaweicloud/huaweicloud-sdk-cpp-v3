

#include "huaweicloud/cloudtable/v3/model/BackupObjectMapping.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




BackupObjectMapping::BackupObjectMapping()
{
    objectType_ = "";
    objectTypeIsSet_ = false;
    objectName_ = "";
    objectNameIsSet_ = false;
    targetName_ = "";
    targetNameIsSet_ = false;
}

BackupObjectMapping::~BackupObjectMapping() = default;

void BackupObjectMapping::validate()
{
}

web::json::value BackupObjectMapping::toJson() const
{
    web::json::value val = web::json::value::object();

    if(objectTypeIsSet_) {
        val[utility::conversions::to_string_t("object_type")] = ModelBase::toJson(objectType_);
    }
    if(objectNameIsSet_) {
        val[utility::conversions::to_string_t("object_name")] = ModelBase::toJson(objectName_);
    }
    if(targetNameIsSet_) {
        val[utility::conversions::to_string_t("target_name")] = ModelBase::toJson(targetName_);
    }

    return val;
}
bool BackupObjectMapping::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("object_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("object_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setObjectType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("object_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("object_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setObjectName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("target_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetName(refVal);
        }
    }
    return ok;
}


std::string BackupObjectMapping::getObjectType() const
{
    return objectType_;
}

void BackupObjectMapping::setObjectType(const std::string& value)
{
    objectType_ = value;
    objectTypeIsSet_ = true;
}

bool BackupObjectMapping::objectTypeIsSet() const
{
    return objectTypeIsSet_;
}

void BackupObjectMapping::unsetobjectType()
{
    objectTypeIsSet_ = false;
}

std::string BackupObjectMapping::getObjectName() const
{
    return objectName_;
}

void BackupObjectMapping::setObjectName(const std::string& value)
{
    objectName_ = value;
    objectNameIsSet_ = true;
}

bool BackupObjectMapping::objectNameIsSet() const
{
    return objectNameIsSet_;
}

void BackupObjectMapping::unsetobjectName()
{
    objectNameIsSet_ = false;
}

std::string BackupObjectMapping::getTargetName() const
{
    return targetName_;
}

void BackupObjectMapping::setTargetName(const std::string& value)
{
    targetName_ = value;
    targetNameIsSet_ = true;
}

bool BackupObjectMapping::targetNameIsSet() const
{
    return targetNameIsSet_;
}

void BackupObjectMapping::unsettargetName()
{
    targetNameIsSet_ = false;
}

}
}
}
}
}


