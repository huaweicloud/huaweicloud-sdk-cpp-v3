

#include "huaweicloud/cloudtable/v3/model/ListBackupsResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListBackupsResponse::ListBackupsResponse()
{
    totalCount_ = 0;
    totalCountIsSet_ = false;
    backupListIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListBackupsResponse::~ListBackupsResponse() = default;

void ListBackupsResponse::validate()
{
}

web::json::value ListBackupsResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(totalCountIsSet_) {
        val[utility::conversions::to_string_t("total_count")] = ModelBase::toJson(totalCount_);
    }
    if(backupListIsSet_) {
        val[utility::conversions::to_string_t("backup_list")] = ModelBase::toJson(backupList_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListBackupsResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("total_count"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("total_count"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setTotalCount(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("backup_list"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("backup_list"));
        if(!fieldValue.is_null())
        {
            std::vector<BackupInfo> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setBackupList(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("X-Request-Id"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Request-Id"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXRequestId(refVal);
        }
    }
    return ok;
}


int32_t ListBackupsResponse::getTotalCount() const
{
    return totalCount_;
}

void ListBackupsResponse::setTotalCount(int32_t value)
{
    totalCount_ = value;
    totalCountIsSet_ = true;
}

bool ListBackupsResponse::totalCountIsSet() const
{
    return totalCountIsSet_;
}

void ListBackupsResponse::unsettotalCount()
{
    totalCountIsSet_ = false;
}

std::vector<BackupInfo>& ListBackupsResponse::getBackupList()
{
    return backupList_;
}

void ListBackupsResponse::setBackupList(const std::vector<BackupInfo>& value)
{
    backupList_ = value;
    backupListIsSet_ = true;
}

bool ListBackupsResponse::backupListIsSet() const
{
    return backupListIsSet_;
}

void ListBackupsResponse::unsetbackupList()
{
    backupListIsSet_ = false;
}

std::string ListBackupsResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListBackupsResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListBackupsResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListBackupsResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


