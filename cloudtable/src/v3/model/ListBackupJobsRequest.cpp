

#include "huaweicloud/cloudtable/v3/model/ListBackupJobsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListBackupJobsRequest::ListBackupJobsRequest()
{
    clusterId_ = "";
    clusterIdIsSet_ = false;
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    limit_ = 0;
    limitIsSet_ = false;
    offset_ = 0;
    offsetIsSet_ = false;
    jobType_ = "";
    jobTypeIsSet_ = false;
    keyword_ = "";
    keywordIsSet_ = false;
    sortKey_ = "";
    sortKeyIsSet_ = false;
    sortDir_ = "";
    sortDirIsSet_ = false;
}

ListBackupJobsRequest::~ListBackupJobsRequest() = default;

void ListBackupJobsRequest::validate()
{
}

web::json::value ListBackupJobsRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(clusterIdIsSet_) {
        val[utility::conversions::to_string_t("cluster_id")] = ModelBase::toJson(clusterId_);
    }
    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(limitIsSet_) {
        val[utility::conversions::to_string_t("limit")] = ModelBase::toJson(limit_);
    }
    if(offsetIsSet_) {
        val[utility::conversions::to_string_t("offset")] = ModelBase::toJson(offset_);
    }
    if(jobTypeIsSet_) {
        val[utility::conversions::to_string_t("job_type")] = ModelBase::toJson(jobType_);
    }
    if(keywordIsSet_) {
        val[utility::conversions::to_string_t("keyword")] = ModelBase::toJson(keyword_);
    }
    if(sortKeyIsSet_) {
        val[utility::conversions::to_string_t("sort_key")] = ModelBase::toJson(sortKey_);
    }
    if(sortDirIsSet_) {
        val[utility::conversions::to_string_t("sort_dir")] = ModelBase::toJson(sortDir_);
    }

    return val;
}
bool ListBackupJobsRequest::fromJson(const web::json::value& val)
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
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("limit"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimit(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("offset"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("offset"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOffset(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("job_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("job_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setJobType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("keyword"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("keyword"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setKeyword(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("sort_key"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sort_key"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSortKey(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("sort_dir"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("sort_dir"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSortDir(refVal);
        }
    }
    return ok;
}


std::string ListBackupJobsRequest::getClusterId() const
{
    return clusterId_;
}

void ListBackupJobsRequest::setClusterId(const std::string& value)
{
    clusterId_ = value;
    clusterIdIsSet_ = true;
}

bool ListBackupJobsRequest::clusterIdIsSet() const
{
    return clusterIdIsSet_;
}

void ListBackupJobsRequest::unsetclusterId()
{
    clusterIdIsSet_ = false;
}

std::string ListBackupJobsRequest::getXLanguage() const
{
    return xLanguage_;
}

void ListBackupJobsRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ListBackupJobsRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ListBackupJobsRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

int32_t ListBackupJobsRequest::getLimit() const
{
    return limit_;
}

void ListBackupJobsRequest::setLimit(int32_t value)
{
    limit_ = value;
    limitIsSet_ = true;
}

bool ListBackupJobsRequest::limitIsSet() const
{
    return limitIsSet_;
}

void ListBackupJobsRequest::unsetlimit()
{
    limitIsSet_ = false;
}

int32_t ListBackupJobsRequest::getOffset() const
{
    return offset_;
}

void ListBackupJobsRequest::setOffset(int32_t value)
{
    offset_ = value;
    offsetIsSet_ = true;
}

bool ListBackupJobsRequest::offsetIsSet() const
{
    return offsetIsSet_;
}

void ListBackupJobsRequest::unsetoffset()
{
    offsetIsSet_ = false;
}

std::string ListBackupJobsRequest::getJobType() const
{
    return jobType_;
}

void ListBackupJobsRequest::setJobType(const std::string& value)
{
    jobType_ = value;
    jobTypeIsSet_ = true;
}

bool ListBackupJobsRequest::jobTypeIsSet() const
{
    return jobTypeIsSet_;
}

void ListBackupJobsRequest::unsetjobType()
{
    jobTypeIsSet_ = false;
}

std::string ListBackupJobsRequest::getKeyword() const
{
    return keyword_;
}

void ListBackupJobsRequest::setKeyword(const std::string& value)
{
    keyword_ = value;
    keywordIsSet_ = true;
}

bool ListBackupJobsRequest::keywordIsSet() const
{
    return keywordIsSet_;
}

void ListBackupJobsRequest::unsetkeyword()
{
    keywordIsSet_ = false;
}

std::string ListBackupJobsRequest::getSortKey() const
{
    return sortKey_;
}

void ListBackupJobsRequest::setSortKey(const std::string& value)
{
    sortKey_ = value;
    sortKeyIsSet_ = true;
}

bool ListBackupJobsRequest::sortKeyIsSet() const
{
    return sortKeyIsSet_;
}

void ListBackupJobsRequest::unsetsortKey()
{
    sortKeyIsSet_ = false;
}

std::string ListBackupJobsRequest::getSortDir() const
{
    return sortDir_;
}

void ListBackupJobsRequest::setSortDir(const std::string& value)
{
    sortDir_ = value;
    sortDirIsSet_ = true;
}

bool ListBackupJobsRequest::sortDirIsSet() const
{
    return sortDirIsSet_;
}

void ListBackupJobsRequest::unsetsortDir()
{
    sortDirIsSet_ = false;
}

}
}
}
}
}


