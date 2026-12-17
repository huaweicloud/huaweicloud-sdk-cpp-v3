

#include "huaweicloud/cloudtable/v3/model/BackupObject.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




BackupObject::BackupObject()
{
    objectType_ = "";
    objectTypeIsSet_ = false;
    objectName_ = "";
    objectNameIsSet_ = false;
}

BackupObject::~BackupObject() = default;

void BackupObject::validate()
{
}

web::json::value BackupObject::toJson() const
{
    web::json::value val = web::json::value::object();

    if(objectTypeIsSet_) {
        val[utility::conversions::to_string_t("object_type")] = ModelBase::toJson(objectType_);
    }
    if(objectNameIsSet_) {
        val[utility::conversions::to_string_t("object_name")] = ModelBase::toJson(objectName_);
    }

    return val;
}
bool BackupObject::fromJson(const web::json::value& val)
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
    return ok;
}


std::string BackupObject::getObjectType() const
{
    return objectType_;
}

void BackupObject::setObjectType(const std::string& value)
{
    objectType_ = value;
    objectTypeIsSet_ = true;
}

bool BackupObject::objectTypeIsSet() const
{
    return objectTypeIsSet_;
}

void BackupObject::unsetobjectType()
{
    objectTypeIsSet_ = false;
}

std::string BackupObject::getObjectName() const
{
    return objectName_;
}

void BackupObject::setObjectName(const std::string& value)
{
    objectName_ = value;
    objectNameIsSet_ = true;
}

bool BackupObject::objectNameIsSet() const
{
    return objectNameIsSet_;
}

void BackupObject::unsetobjectName()
{
    objectNameIsSet_ = false;
}

}
}
}
}
}


