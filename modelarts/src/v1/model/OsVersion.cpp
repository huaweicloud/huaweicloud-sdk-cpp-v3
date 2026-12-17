

#include "huaweicloud/modelarts/v1/model/OsVersion.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




OsVersion::OsVersion()
{
    name_ = "";
    nameIsSet_ = false;
    endOfService_ = "";
    endOfServiceIsSet_ = false;
}

OsVersion::~OsVersion() = default;

void OsVersion::validate()
{
}

web::json::value OsVersion::toJson() const
{
    web::json::value val = web::json::value::object();

    if(nameIsSet_) {
        val[utility::conversions::to_string_t("name")] = ModelBase::toJson(name_);
    }
    if(endOfServiceIsSet_) {
        val[utility::conversions::to_string_t("endOfService")] = ModelBase::toJson(endOfService_);
    }

    return val;
}
bool OsVersion::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("name"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("name"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setName(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("endOfService"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("endOfService"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setEndOfService(refVal);
        }
    }
    return ok;
}


std::string OsVersion::getName() const
{
    return name_;
}

void OsVersion::setName(const std::string& value)
{
    name_ = value;
    nameIsSet_ = true;
}

bool OsVersion::nameIsSet() const
{
    return nameIsSet_;
}

void OsVersion::unsetname()
{
    nameIsSet_ = false;
}

std::string OsVersion::getEndOfService() const
{
    return endOfService_;
}

void OsVersion::setEndOfService(const std::string& value)
{
    endOfService_ = value;
    endOfServiceIsSet_ = true;
}

bool OsVersion::endOfServiceIsSet() const
{
    return endOfServiceIsSet_;
}

void OsVersion::unsetendOfService()
{
    endOfServiceIsSet_ = false;
}

}
}
}
}
}


