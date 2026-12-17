

#include "huaweicloud/cloudtable/v3/model/ListFlavorsRequest.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ListFlavorsRequest::ListFlavorsRequest()
{
    xLanguage_ = "";
    xLanguageIsSet_ = false;
    datastoreType_ = "";
    datastoreTypeIsSet_ = false;
    datastoreVersion_ = "";
    datastoreVersionIsSet_ = false;
}

ListFlavorsRequest::~ListFlavorsRequest() = default;

void ListFlavorsRequest::validate()
{
}

web::json::value ListFlavorsRequest::toJson() const
{
    web::json::value val = web::json::value::object();

    if(xLanguageIsSet_) {
        val[utility::conversions::to_string_t("X-Language")] = ModelBase::toJson(xLanguage_);
    }
    if(datastoreTypeIsSet_) {
        val[utility::conversions::to_string_t("datastore_type")] = ModelBase::toJson(datastoreType_);
    }
    if(datastoreVersionIsSet_) {
        val[utility::conversions::to_string_t("datastore_version")] = ModelBase::toJson(datastoreVersion_);
    }

    return val;
}
bool ListFlavorsRequest::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("X-Language"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("X-Language"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setXLanguage(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("datastore_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("datastore_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatastoreType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("datastore_version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("datastore_version"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatastoreVersion(refVal);
        }
    }
    return ok;
}


std::string ListFlavorsRequest::getXLanguage() const
{
    return xLanguage_;
}

void ListFlavorsRequest::setXLanguage(const std::string& value)
{
    xLanguage_ = value;
    xLanguageIsSet_ = true;
}

bool ListFlavorsRequest::xLanguageIsSet() const
{
    return xLanguageIsSet_;
}

void ListFlavorsRequest::unsetxLanguage()
{
    xLanguageIsSet_ = false;
}

std::string ListFlavorsRequest::getDatastoreType() const
{
    return datastoreType_;
}

void ListFlavorsRequest::setDatastoreType(const std::string& value)
{
    datastoreType_ = value;
    datastoreTypeIsSet_ = true;
}

bool ListFlavorsRequest::datastoreTypeIsSet() const
{
    return datastoreTypeIsSet_;
}

void ListFlavorsRequest::unsetdatastoreType()
{
    datastoreTypeIsSet_ = false;
}

std::string ListFlavorsRequest::getDatastoreVersion() const
{
    return datastoreVersion_;
}

void ListFlavorsRequest::setDatastoreVersion(const std::string& value)
{
    datastoreVersion_ = value;
    datastoreVersionIsSet_ = true;
}

bool ListFlavorsRequest::datastoreVersionIsSet() const
{
    return datastoreVersionIsSet_;
}

void ListFlavorsRequest::unsetdatastoreVersion()
{
    datastoreVersionIsSet_ = false;
}

}
}
}
}
}


