

#include "huaweicloud/modelarts/v1/model/ResourceFlavorLabel.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




ResourceFlavorLabel::ResourceFlavorLabel()
{
    osModelartsScope_ = "";
    osModelartsScopeIsSet_ = false;
    osModelartsFlavorBaremetal_ = "";
    osModelartsFlavorBaremetalIsSet_ = false;
    osModelartsFlavorLocaldisk_ = "";
    osModelartsFlavorLocaldiskIsSet_ = false;
    osModelartsRegion_ = "";
    osModelartsRegionIsSet_ = false;
    osModelartsFlavorXParameterPlane_ = "";
    osModelartsFlavorXParameterPlaneIsSet_ = false;
}

ResourceFlavorLabel::~ResourceFlavorLabel() = default;

void ResourceFlavorLabel::validate()
{
}

web::json::value ResourceFlavorLabel::toJson() const
{
    web::json::value val = web::json::value::object();

    if(osModelartsScopeIsSet_) {
        val[utility::conversions::to_string_t("os.modelarts/scope")] = ModelBase::toJson(osModelartsScope_);
    }
    if(osModelartsFlavorBaremetalIsSet_) {
        val[utility::conversions::to_string_t("os.modelarts.flavor/baremetal")] = ModelBase::toJson(osModelartsFlavorBaremetal_);
    }
    if(osModelartsFlavorLocaldiskIsSet_) {
        val[utility::conversions::to_string_t("os.modelarts.flavor/localdisk")] = ModelBase::toJson(osModelartsFlavorLocaldisk_);
    }
    if(osModelartsRegionIsSet_) {
        val[utility::conversions::to_string_t("os.modelarts/region")] = ModelBase::toJson(osModelartsRegion_);
    }
    if(osModelartsFlavorXParameterPlaneIsSet_) {
        val[utility::conversions::to_string_t("os.modelarts.flavor/XParameterPlane")] = ModelBase::toJson(osModelartsFlavorXParameterPlane_);
    }

    return val;
}
bool ResourceFlavorLabel::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("os.modelarts/scope"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os.modelarts/scope"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOsModelartsScope(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("os.modelarts.flavor/baremetal"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os.modelarts.flavor/baremetal"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOsModelartsFlavorBaremetal(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("os.modelarts.flavor/localdisk"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os.modelarts.flavor/localdisk"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOsModelartsFlavorLocaldisk(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("os.modelarts/region"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os.modelarts/region"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOsModelartsRegion(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("os.modelarts.flavor/XParameterPlane"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("os.modelarts.flavor/XParameterPlane"));
        if(!fieldValue.is_null())
        {
            std::string refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setOsModelartsFlavorXParameterPlane(refVal);
        }
    }
    return ok;
}


std::string ResourceFlavorLabel::getOsModelartsScope() const
{
    return osModelartsScope_;
}

void ResourceFlavorLabel::setOsModelartsScope(const std::string& value)
{
    osModelartsScope_ = value;
    osModelartsScopeIsSet_ = true;
}

bool ResourceFlavorLabel::osModelartsScopeIsSet() const
{
    return osModelartsScopeIsSet_;
}

void ResourceFlavorLabel::unsetosModelartsScope()
{
    osModelartsScopeIsSet_ = false;
}

std::string ResourceFlavorLabel::getOsModelartsFlavorBaremetal() const
{
    return osModelartsFlavorBaremetal_;
}

void ResourceFlavorLabel::setOsModelartsFlavorBaremetal(const std::string& value)
{
    osModelartsFlavorBaremetal_ = value;
    osModelartsFlavorBaremetalIsSet_ = true;
}

bool ResourceFlavorLabel::osModelartsFlavorBaremetalIsSet() const
{
    return osModelartsFlavorBaremetalIsSet_;
}

void ResourceFlavorLabel::unsetosModelartsFlavorBaremetal()
{
    osModelartsFlavorBaremetalIsSet_ = false;
}

std::string ResourceFlavorLabel::getOsModelartsFlavorLocaldisk() const
{
    return osModelartsFlavorLocaldisk_;
}

void ResourceFlavorLabel::setOsModelartsFlavorLocaldisk(const std::string& value)
{
    osModelartsFlavorLocaldisk_ = value;
    osModelartsFlavorLocaldiskIsSet_ = true;
}

bool ResourceFlavorLabel::osModelartsFlavorLocaldiskIsSet() const
{
    return osModelartsFlavorLocaldiskIsSet_;
}

void ResourceFlavorLabel::unsetosModelartsFlavorLocaldisk()
{
    osModelartsFlavorLocaldiskIsSet_ = false;
}

std::string ResourceFlavorLabel::getOsModelartsRegion() const
{
    return osModelartsRegion_;
}

void ResourceFlavorLabel::setOsModelartsRegion(const std::string& value)
{
    osModelartsRegion_ = value;
    osModelartsRegionIsSet_ = true;
}

bool ResourceFlavorLabel::osModelartsRegionIsSet() const
{
    return osModelartsRegionIsSet_;
}

void ResourceFlavorLabel::unsetosModelartsRegion()
{
    osModelartsRegionIsSet_ = false;
}

std::string ResourceFlavorLabel::getOsModelartsFlavorXParameterPlane() const
{
    return osModelartsFlavorXParameterPlane_;
}

void ResourceFlavorLabel::setOsModelartsFlavorXParameterPlane(const std::string& value)
{
    osModelartsFlavorXParameterPlane_ = value;
    osModelartsFlavorXParameterPlaneIsSet_ = true;
}

bool ResourceFlavorLabel::osModelartsFlavorXParameterPlaneIsSet() const
{
    return osModelartsFlavorXParameterPlaneIsSet_;
}

void ResourceFlavorLabel::unsetosModelartsFlavorXParameterPlane()
{
    osModelartsFlavorXParameterPlaneIsSet_ = false;
}

}
}
}
}
}


