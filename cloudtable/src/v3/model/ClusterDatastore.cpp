

#include "huaweicloud/cloudtable/v3/model/ClusterDatastore.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




ClusterDatastore::ClusterDatastore()
{
    type_ = "";
    typeIsSet_ = false;
    version_ = "";
    versionIsSet_ = false;
}

ClusterDatastore::~ClusterDatastore() = default;

void ClusterDatastore::validate()
{
}

web::json::value ClusterDatastore::toJson() const
{
    web::json::value val = web::json::value::object();

    if(typeIsSet_) {
        val[utility::conversions::to_string_t("type")] = ModelBase::toJson(type_);
    }
    if(versionIsSet_) {
        val[utility::conversions::to_string_t("version")] = ModelBase::toJson(version_);
    }

    return val;
}
bool ClusterDatastore::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("version"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("version"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setVersion(refVal);
        }
    }
    return ok;
}


std::string ClusterDatastore::getType() const
{
    return type_;
}

void ClusterDatastore::setType(const std::string& value)
{
    type_ = value;
    typeIsSet_ = true;
}

bool ClusterDatastore::typeIsSet() const
{
    return typeIsSet_;
}

void ClusterDatastore::unsettype()
{
    typeIsSet_ = false;
}

std::string ClusterDatastore::getVersion() const
{
    return version_;
}

void ClusterDatastore::setVersion(const std::string& value)
{
    version_ = value;
    versionIsSet_ = true;
}

bool ClusterDatastore::versionIsSet() const
{
    return versionIsSet_;
}

void ClusterDatastore::unsetversion()
{
    versionIsSet_ = false;
}

}
}
}
}
}


