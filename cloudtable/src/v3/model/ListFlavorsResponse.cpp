

#include "huaweicloud/cloudtable/v3/model/ListFlavorsResponse.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListFlavorsResponse::ListFlavorsResponse()
{
    datastoresIsSet_ = false;
    xRequestId_ = "";
    xRequestIdIsSet_ = false;
}

ListFlavorsResponse::~ListFlavorsResponse() = default;

void ListFlavorsResponse::validate()
{
}

web::json::value ListFlavorsResponse::toJson() const
{
    web::json::value val = web::json::value::object();

    if(datastoresIsSet_) {
        val[utility::conversions::to_string_t("datastores")] = ModelBase::toJson(datastores_);
    }
    if(xRequestIdIsSet_) {
        val[utility::conversions::to_string_t("X-Request-Id")] = ModelBase::toJson(xRequestId_);
    }

    return val;
}
bool ListFlavorsResponse::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("datastores"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("datastores"));
        if(!fieldValue.is_null())
        {
            std::vector<DatastoreFlavors> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatastores(refVal);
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


std::vector<DatastoreFlavors>& ListFlavorsResponse::getDatastores()
{
    return datastores_;
}

void ListFlavorsResponse::setDatastores(const std::vector<DatastoreFlavors>& value)
{
    datastores_ = value;
    datastoresIsSet_ = true;
}

bool ListFlavorsResponse::datastoresIsSet() const
{
    return datastoresIsSet_;
}

void ListFlavorsResponse::unsetdatastores()
{
    datastoresIsSet_ = false;
}

std::string ListFlavorsResponse::getXRequestId() const
{
    return xRequestId_;
}

void ListFlavorsResponse::setXRequestId(const std::string& value)
{
    xRequestId_ = value;
    xRequestIdIsSet_ = true;
}

bool ListFlavorsResponse::xRequestIdIsSet() const
{
    return xRequestIdIsSet_;
}

void ListFlavorsResponse::unsetxRequestId()
{
    xRequestIdIsSet_ = false;
}

}
}
}
}
}


