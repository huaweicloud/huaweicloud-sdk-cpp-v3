

#include "huaweicloud/modelarts/v1/model/NodeFault.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NodeFault::NodeFault()
{
    code_ = "";
    codeIsSet_ = false;
    anomalyName_ = "";
    anomalyNameIsSet_ = false;
}

NodeFault::~NodeFault() = default;

void NodeFault::validate()
{
}

web::json::value NodeFault::toJson() const
{
    web::json::value val = web::json::value::object();

    if(codeIsSet_) {
        val[utility::conversions::to_string_t("code")] = ModelBase::toJson(code_);
    }
    if(anomalyNameIsSet_) {
        val[utility::conversions::to_string_t("anomalyName")] = ModelBase::toJson(anomalyName_);
    }

    return val;
}
bool NodeFault::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("code"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("code"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCode(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("anomalyName"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("anomalyName"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAnomalyName(refVal);
        }
    }
    return ok;
}


std::string NodeFault::getCode() const
{
    return code_;
}

void NodeFault::setCode(const std::string& value)
{
    code_ = value;
    codeIsSet_ = true;
}

bool NodeFault::codeIsSet() const
{
    return codeIsSet_;
}

void NodeFault::unsetcode()
{
    codeIsSet_ = false;
}

std::string NodeFault::getAnomalyName() const
{
    return anomalyName_;
}

void NodeFault::setAnomalyName(const std::string& value)
{
    anomalyName_ = value;
    anomalyNameIsSet_ = true;
}

bool NodeFault::anomalyNameIsSet() const
{
    return anomalyNameIsSet_;
}

void NodeFault::unsetanomalyName()
{
    anomalyNameIsSet_ = false;
}

}
}
}
}
}


