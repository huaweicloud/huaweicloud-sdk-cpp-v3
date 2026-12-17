

#include "huaweicloud/cloudtable/v3/model/DatastoreFlavors.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {




DatastoreFlavors::DatastoreFlavors()
{
    datastoreIsSet_ = false;
    supportedFeaturesIsSet_ = false;
    flavorGroupsIsSet_ = false;
}

DatastoreFlavors::~DatastoreFlavors() = default;

void DatastoreFlavors::validate()
{
}

web::json::value DatastoreFlavors::toJson() const
{
    web::json::value val = web::json::value::object();

    if(datastoreIsSet_) {
        val[utility::conversions::to_string_t("datastore")] = ModelBase::toJson(datastore_);
    }
    if(supportedFeaturesIsSet_) {
        val[utility::conversions::to_string_t("supported_features")] = ModelBase::toJson(supportedFeatures_);
    }
    if(flavorGroupsIsSet_) {
        val[utility::conversions::to_string_t("flavor_groups")] = ModelBase::toJson(flavorGroups_);
    }

    return val;
}
bool DatastoreFlavors::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("datastore"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("datastore"));
        if(!fieldValue.is_null())
        {
            ClusterDatastore refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setDatastore(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("supported_features"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("supported_features"));
        if(!fieldValue.is_null())
        {
            std::vector<FeatureSpec> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setSupportedFeatures(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("flavor_groups"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("flavor_groups"));
        if(!fieldValue.is_null())
        {
            std::vector<InstanceTypeFlavorGroup> refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setFlavorGroups(refVal);
        }
    }
    return ok;
}


ClusterDatastore DatastoreFlavors::getDatastore() const
{
    return datastore_;
}

void DatastoreFlavors::setDatastore(const ClusterDatastore& value)
{
    datastore_ = value;
    datastoreIsSet_ = true;
}

bool DatastoreFlavors::datastoreIsSet() const
{
    return datastoreIsSet_;
}

void DatastoreFlavors::unsetdatastore()
{
    datastoreIsSet_ = false;
}

std::vector<FeatureSpec>& DatastoreFlavors::getSupportedFeatures()
{
    return supportedFeatures_;
}

void DatastoreFlavors::setSupportedFeatures(const std::vector<FeatureSpec>& value)
{
    supportedFeatures_ = value;
    supportedFeaturesIsSet_ = true;
}

bool DatastoreFlavors::supportedFeaturesIsSet() const
{
    return supportedFeaturesIsSet_;
}

void DatastoreFlavors::unsetsupportedFeatures()
{
    supportedFeaturesIsSet_ = false;
}

std::vector<InstanceTypeFlavorGroup>& DatastoreFlavors::getFlavorGroups()
{
    return flavorGroups_;
}

void DatastoreFlavors::setFlavorGroups(const std::vector<InstanceTypeFlavorGroup>& value)
{
    flavorGroups_ = value;
    flavorGroupsIsSet_ = true;
}

bool DatastoreFlavors::flavorGroupsIsSet() const
{
    return flavorGroupsIsSet_;
}

void DatastoreFlavors::unsetflavorGroups()
{
    flavorGroupsIsSet_ = false;
}

}
}
}
}
}


