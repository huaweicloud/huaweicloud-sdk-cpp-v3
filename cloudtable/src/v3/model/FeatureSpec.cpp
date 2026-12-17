

#include "huaweicloud/cloudtable/v3/model/FeatureSpec.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




FeatureSpec::FeatureSpec()
{
    featureKey_ = "";
    featureKeyIsSet_ = false;
    required_ = "";
    requiredIsSet_ = false;
    valueType_ = "";
    valueTypeIsSet_ = false;
    allowedValuesIsSet_ = false;
}

FeatureSpec::~FeatureSpec() = default;

void FeatureSpec::validate()
{
}

web::json::value FeatureSpec::toJson() const
{
    web::json::value val = web::json::value::object();

    if(featureKeyIsSet_) {
        val[utility::conversions::to_string_t("feature_key")] = ModelBase::toJson(featureKey_);
    }
    if(requiredIsSet_) {
        val[utility::conversions::to_string_t("required")] = ModelBase::toJson(required_);
    }
    if(valueTypeIsSet_) {
        val[utility::conversions::to_string_t("value_type")] = ModelBase::toJson(valueType_);
    }
    if(allowedValuesIsSet_) {
        val[utility::conversions::to_string_t("allowed_values")] = ModelBase::toJson(allowedValues_);
    }

    return val;
}
bool FeatureSpec::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("feature_key"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("feature_key"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFeatureKey(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("required"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("required"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRequired(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("value_type"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("value_type"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setValueType(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("allowed_values"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("allowed_values"));
        if(!fieldValue.is_null())
        {
            std::vector<std::string> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAllowedValues(refVal);
        }
    }
    return ok;
}


std::string FeatureSpec::getFeatureKey() const
{
    return featureKey_;
}

void FeatureSpec::setFeatureKey(const std::string& value)
{
    featureKey_ = value;
    featureKeyIsSet_ = true;
}

bool FeatureSpec::featureKeyIsSet() const
{
    return featureKeyIsSet_;
}

void FeatureSpec::unsetfeatureKey()
{
    featureKeyIsSet_ = false;
}

std::string FeatureSpec::getRequired() const
{
    return required_;
}

void FeatureSpec::setRequired(const std::string& value)
{
    required_ = value;
    requiredIsSet_ = true;
}

bool FeatureSpec::requiredIsSet() const
{
    return requiredIsSet_;
}

void FeatureSpec::unsetrequired()
{
    requiredIsSet_ = false;
}

std::string FeatureSpec::getValueType() const
{
    return valueType_;
}

void FeatureSpec::setValueType(const std::string& value)
{
    valueType_ = value;
    valueTypeIsSet_ = true;
}

bool FeatureSpec::valueTypeIsSet() const
{
    return valueTypeIsSet_;
}

void FeatureSpec::unsetvalueType()
{
    valueTypeIsSet_ = false;
}

std::vector<std::string>& FeatureSpec::getAllowedValues()
{
    return allowedValues_;
}

void FeatureSpec::setAllowedValues(const std::vector<std::string>& value)
{
    allowedValues_ = value;
    allowedValuesIsSet_ = true;
}

bool FeatureSpec::allowedValuesIsSet() const
{
    return allowedValuesIsSet_;
}

void FeatureSpec::unsetallowedValues()
{
    allowedValuesIsSet_ = false;
}

}
}
}
}
}


