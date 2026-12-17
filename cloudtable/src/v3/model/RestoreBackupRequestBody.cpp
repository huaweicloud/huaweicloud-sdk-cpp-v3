

#include "huaweicloud/cloudtable/v3/model/RestoreBackupRequestBody.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




RestoreBackupRequestBody::RestoreBackupRequestBody()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    databaseMappingsIsSet_ = false;
}

RestoreBackupRequestBody::~RestoreBackupRequestBody() = default;

void RestoreBackupRequestBody::validate()
{
}

web::json::value RestoreBackupRequestBody::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(databaseMappingsIsSet_) {
        val[utility::conversions::to_string_t("database_mappings")] = ModelBase::toJson(databaseMappings_);
    }

    return val;
}
bool RestoreBackupRequestBody::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("cluster_id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("cluster_id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setClusterId(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("database_mappings"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("database_mappings"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupDatabaseMapping> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatabaseMappings(refVal);
        }
    }
    return ok;
}


std::string RestoreBackupRequestBody::getClusterId() const
{
    return clusterId_;
}

void RestoreBackupRequestBody::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool RestoreBackupRequestBody::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void RestoreBackupRequestBody::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::vector<BackupDatabaseMapping>& RestoreBackupRequestBody::getDatabaseMappings()
{
    return databaseMappings_;
}

void RestoreBackupRequestBody::setDatabaseMappings(const std::vector<BackupDatabaseMapping>& value)
{
    databaseMappings_ = value;
    databaseMappingsIsSet_ = true;
}

bool RestoreBackupRequestBody::databaseMappingsIsSet() const
{
    return databaseMappingsIsSet_;
}

void RestoreBackupRequestBody::unsetdatabaseMappings()
{
    databaseMappingsIsSet_ = false;
}

}
}
}
}
}


