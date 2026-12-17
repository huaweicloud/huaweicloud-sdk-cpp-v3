

#include "huaweicloud/modelarts/v1/model/NetworkMetadataUpdate.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




NetworkMetadataUpdate::NetworkMetadataUpdate()
{
    annotationsIsSet_ = false;
    labelsIsSet_ = false;
}

NetworkMetadataUpdate::~NetworkMetadataUpdate() = default;

void NetworkMetadataUpdate::validate()
{
}

web::json::value NetworkMetadataUpdate::toJson() const
{
    web::json::value val = web::json::value::object();

    if(annotationsIsSet_) {
        val[utility::conversions::to_string_t("annotations")] = ModelBase::toJson(annotations_);
    }
    if(labelsIsSet_) {
        val[utility::conversions::to_string_t("labels")] = ModelBase::toJson(labels_);
    }

    return val;
}
bool NetworkMetadataUpdate::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("annotations"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("annotations"));
        if(!fieldValue.is_null())
        {
            NetworkMetadataAnnotations refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAnnotations(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("labels"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("labels"));
        if(!fieldValue.is_null())
        {
            NetworkUpdateLabels refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setLabels(refVal);
        }
    }
    return ok;
}


NetworkMetadataAnnotations NetworkMetadataUpdate::getAnnotations() const
{
    return annotations_;
}

void NetworkMetadataUpdate::setAnnotations(const NetworkMetadataAnnotations& value)
{
    annotations_ = value;
    annotationsIsSet_ = true;
}

bool NetworkMetadataUpdate::annotationsIsSet() const
{
    return annotationsIsSet_;
}

void NetworkMetadataUpdate::unsetannotations()
{
    annotationsIsSet_ = false;
}

NetworkUpdateLabels NetworkMetadataUpdate::getLabels() const
{
    return labels_;
}

void NetworkMetadataUpdate::setLabels(const NetworkUpdateLabels& value)
{
    labels_ = value;
    labelsIsSet_ = true;
}

bool NetworkMetadataUpdate::labelsIsSet() const
{
    return labelsIsSet_;
}

void NetworkMetadataUpdate::unsetlabels()
{
    labelsIsSet_ = false;
}

}
}
}
}
}


