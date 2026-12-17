

#include "huaweicloud/cloudtable/v3/model/BackupDatabaseMapping.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




BackupDatabaseMapping::BackupDatabaseMapping()
{
    databaseName_ = "";
    databaseNameIsSet_ = false;
    targetDatabase_ = "";
    targetDatabaseIsSet_ = false;
    objectsIsSet_ = false;
}

BackupDatabaseMapping::~BackupDatabaseMapping() = default;

void BackupDatabaseMapping::validate()
{
}

web::json::value BackupDatabaseMapping::toJson() const
{
    web::json::value val = web::json::value::object();

    if(databaseNameIsSet_) {
        val[utility::conversions::to_string_t("database_name")] = ModelBase::toJson(databaseName_);
    }
    if(targetDatabaseIsSet_) {
        val[utility::conversions::to_string_t("target_database")] = ModelBase::toJson(targetDatabase_);
    }
    if(objectsIsSet_) {
        val[utility::conversions::to_string_t("objects")] = ModelBase::toJson(objects_);
    }

    return val;
}
bool BackupDatabaseMapping::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("target_database"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("target_database"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTargetDatabase(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("objects"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("objects"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupObjectMapping> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setObjects(refVal);
        }
    }
    return ok;
}


std::string BackupDatabaseMapping::getDatabaseName() const
{
    return databaseName_;
}

void BackupDatabaseMapping::setDatabaseName(const std::string& value)
{
    databaseName_ = value;
    databaseNameIsSet_ = true;
}

bool BackupDatabaseMapping::databaseNameIsSet() const
{
    return databaseNameIsSet_;
}

void BackupDatabaseMapping::unsetdatabaseName()
{
    databaseNameIsSet_ = false;
}

std::string BackupDatabaseMapping::getTargetDatabase() const
{
    return targetDatabase_;
}

void BackupDatabaseMapping::setTargetDatabase(const std::string& value)
{
    targetDatabase_ = value;
    targetDatabaseIsSet_ = true;
}

bool BackupDatabaseMapping::targetDatabaseIsSet() const
{
    return targetDatabaseIsSet_;
}

void BackupDatabaseMapping::unsettargetDatabase()
{
    targetDatabaseIsSet_ = false;
}

std::vector<BackupObjectMapping>& BackupDatabaseMapping::getObjects()
{
    return objects_;
}

void BackupDatabaseMapping::setObjects(const std::vector<BackupObjectMapping>& value)
{
    objects_ = value;
    objectsIsSet_ = true;
}

bool BackupDatabaseMapping::objectsIsSet() const
{
    return objectsIsSet_;
}

void BackupDatabaseMapping::unsetobjects()
{
    objectsIsSet_ = false;
}

}
}
}
}
}


