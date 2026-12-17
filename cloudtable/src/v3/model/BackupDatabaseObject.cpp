

#include "huaweicloud/cloudtable/v3/model/BackupDatabaseObject.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




BackupDatabaseObject::BackupDatabaseObject()
{
    databaseName_ = "";
    databaseNameIsSet_ = false;
    objectsIsSet_ = false;
}

BackupDatabaseObject::~BackupDatabaseObject() = default;

void BackupDatabaseObject::validate()
{
}

web::json::value BackupDatabaseObject::toJson() const
{
    web::json::value val = web::json::value::object();

    if(databaseNameIsSet_) {
        val[utility::conversions::to_string_t("database_name")] = ModelBase::toJson(databaseName_);
    }
    if(objectsIsSet_) {
        val[utility::conversions::to_string_t("objects")] = ModelBase::toJson(objects_);
    }

    return val;
}
bool BackupDatabaseObject::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("database_name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("database_name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatabaseName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("objects"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("objects"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupObject> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setObjects(refVal);
        }
    }
    return ok;
}


std::string BackupDatabaseObject::getDatabaseName() const
{
    return databaseName_;
}

void BackupDatabaseObject::setDatabaseName(const std::string& value)
{
    databaseName_ = value;
    databaseNameIsSet_ = true;
}

bool BackupDatabaseObject::databaseNameIsSet() const
{
    return databaseNameIsSet_;
}

void BackupDatabaseObject::unsetdatabaseName()
{
    databaseNameIsSet_ = false;
}

std::vector<BackupObject>& BackupDatabaseObject::getObjects()
{
    return objects_;
}

void BackupDatabaseObject::setObjects(const std::vector<BackupObject>& value)
{
    objects_ = value;
    objectsIsSet_ = true;
}

bool BackupDatabaseObject::objectsIsSet() const
{
    return objectsIsSet_;
}

void BackupDatabaseObject::unsetobjects()
{
    objectsIsSet_ = false;
}

}
}
}
}
}


