

#include "huaweicloud/codeartsrepo/v4/model/ListUsersImpersonationBearerTokensRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {




ListUsersImpersonationBearerTokensRequest::ListUsersImpersonationBearerTokensRequest()
{
    state_ = "";
    stateIsSet_ = false;
    search_ = "";
    searchIsSet_ = false;
    offset_ = 0;
    offsetIsSet_ = false;
    limit_ = 0;
    limitIsSet_ = false;
}

ListUsersImpersonationBearerTokensRequest::~ListUsersImpersonationBearerTokensRequest() = default;

void ListUsersImpersonationBearerTokensRequest::validate()
{
}

web::json::value ListUsersImpersonationBearerTokensRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(stateIsSet_) {
        val[utility::conversions::to_string_t("state")] = ModelBase::toJson(state_);
    }
    if(searchIsSet_) {
        val[utility::conversions::to_string_t("search")] = ModelBase::toJson(search_);
    }
    if(offsetIsSet_) {
        val[utility::conversions::to_string_t("offset")] = ModelBase::toJson(offset_);
    }
    if(limitIsSet_) {
        val[utility::conversions::to_string_t("limit")] = ModelBase::toJson(limit_);
    }

    return val;
}
bool ListUsersImpersonationBearerTokensRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("state"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("state"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setState(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("search"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("search"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSearch(refVal);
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
    if(val.has_field(utility::conversions::to_string_t("limit"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("limit"));
        if(!fieldValue.is_null())
        {
            int32_t refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLimit(refVal);
        }
    }
    return ok;
}


std::string ListUsersImpersonationBearerTokensRequest::getState() const
{
    return state_;
}

void ListUsersImpersonationBearerTokensRequest::setState(const std::string& value)
{
    state_ = value;
    stateIsSet_ = true;
}

bool ListUsersImpersonationBearerTokensRequest::stateIsSet() const
{
    return stateIsSet_;
}

void ListUsersImpersonationBearerTokensRequest::unsetstate()
{
    stateIsSet_ = false;
}

std::string ListUsersImpersonationBearerTokensRequest::getSearch() const
{
    return search_;
}

void ListUsersImpersonationBearerTokensRequest::setSearch(const std::string& value)
{
    search_ = value;
    searchIsSet_ = true;
}

bool ListUsersImpersonationBearerTokensRequest::searchIsSet() const
{
    return searchIsSet_;
}

void ListUsersImpersonationBearerTokensRequest::unsetsearch()
{
    searchIsSet_ = false;
}

int32_t ListUsersImpersonationBearerTokensRequest::getOffset() const
{
    return offset_;
}

void ListUsersImpersonationBearerTokensRequest::setOffset(int32_t value)
{
    offset_ = value;
    offsetIsSet_ = true;
}

bool ListUsersImpersonationBearerTokensRequest::offsetIsSet() const
{
    return offsetIsSet_;
}

void ListUsersImpersonationBearerTokensRequest::unsetoffset()
{
    offsetIsSet_ = false;
}

int32_t ListUsersImpersonationBearerTokensRequest::getLimit() const
{
    return limit_;
}

void ListUsersImpersonationBearerTokensRequest::setLimit(int32_t value)
{
    limit_ = value;
    limitIsSet_ = true;
}

bool ListUsersImpersonationBearerTokensRequest::limitIsSet() const
{
    return limitIsSet_;
}

void ListUsersImpersonationBearerTokensRequest::unsetlimit()
{
    limitIsSet_ = false;
}

}
}
}
}
}


