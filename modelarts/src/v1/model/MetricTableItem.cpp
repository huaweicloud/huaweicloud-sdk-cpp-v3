

#include "huaweicloud/modelarts/v1/model/MetricTableItem.h"
namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {




MetricTableItem::MetricTableItem()
{
    allocatedIsSet_ = false;
    capacityIsSet_ = false;
    availableIsSet_ = false;
    workloadIsSet_ = false;
    remainingAvailableIsSet_ = false;
    parentRemainingAvailableIsSet_ = false;
}

MetricTableItem::~MetricTableItem() = default;

void MetricTableItem::validate()
{
}

web::json::value MetricTableItem::toJson() const
{
    web::json::value val = web::json::value::object();

    if(allocatedIsSet_) {
        val[utility::conversions::to_string_t("allocated")] = ModelBase::toJson(allocated_);
    }
    if(capacityIsSet_) {
        val[utility::conversions::to_string_t("capacity")] = ModelBase::toJson(capacity_);
    }
    if(availableIsSet_) {
        val[utility::conversions::to_string_t("available")] = ModelBase::toJson(available_);
    }
    if(workloadIsSet_) {
        val[utility::conversions::to_string_t("workload")] = ModelBase::toJson(workload_);
    }
    if(remainingAvailableIsSet_) {
        val[utility::conversions::to_string_t("remainingAvailable")] = ModelBase::toJson(remainingAvailable_);
    }
    if(parentRemainingAvailableIsSet_) {
        val[utility::conversions::to_string_t("parentRemainingAvailable")] = ModelBase::toJson(parentRemainingAvailable_);
    }

    return val;
}
bool MetricTableItem::fromJson(const web::json::value& val)
{
    bool ok = true;
    
    if(val.has_field(utility::conversions::to_string_t("allocated"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("allocated"));
        if(!fieldValue.is_null())
        {
            Allocated refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAllocated(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("capacity"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("capacity"));
        if(!fieldValue.is_null())
        {
            Capacity refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setCapacity(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("available"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("available"));
        if(!fieldValue.is_null())
        {
            Available refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setAvailable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("workload"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("workload"));
        if(!fieldValue.is_null())
        {
            WorkloadInfo refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setWorkload(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("remainingAvailable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("remainingAvailable"));
        if(!fieldValue.is_null())
        {
            RemainingAvailable refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setRemainingAvailable(refVal);
        }
    }
    if(val.has_field(utility::conversions::to_string_t("parentRemainingAvailable"))) {
        const web::json::value& fieldValue = val.at(utility::conversions::to_string_t("parentRemainingAvailable"));
        if(!fieldValue.is_null())
        {
            ParentRemainingAvailable refVal;
            ok &= ModelBase::fromJson(fieldValue, refVal);
            setParentRemainingAvailable(refVal);
        }
    }
    return ok;
}


Allocated MetricTableItem::getAllocated() const
{
    return allocated_;
}

void MetricTableItem::setAllocated(const Allocated& value)
{
    allocated_ = value;
    allocatedIsSet_ = true;
}

bool MetricTableItem::allocatedIsSet() const
{
    return allocatedIsSet_;
}

void MetricTableItem::unsetallocated()
{
    allocatedIsSet_ = false;
}

Capacity MetricTableItem::getCapacity() const
{
    return capacity_;
}

void MetricTableItem::setCapacity(const Capacity& value)
{
    capacity_ = value;
    capacityIsSet_ = true;
}

bool MetricTableItem::capacityIsSet() const
{
    return capacityIsSet_;
}

void MetricTableItem::unsetcapacity()
{
    capacityIsSet_ = false;
}

Available MetricTableItem::getAvailable() const
{
    return available_;
}

void MetricTableItem::setAvailable(const Available& value)
{
    available_ = value;
    availableIsSet_ = true;
}

bool MetricTableItem::availableIsSet() const
{
    return availableIsSet_;
}

void MetricTableItem::unsetavailable()
{
    availableIsSet_ = false;
}

WorkloadInfo MetricTableItem::getWorkload() const
{
    return workload_;
}

void MetricTableItem::setWorkload(const WorkloadInfo& value)
{
    workload_ = value;
    workloadIsSet_ = true;
}

bool MetricTableItem::workloadIsSet() const
{
    return workloadIsSet_;
}

void MetricTableItem::unsetworkload()
{
    workloadIsSet_ = false;
}

RemainingAvailable MetricTableItem::getRemainingAvailable() const
{
    return remainingAvailable_;
}

void MetricTableItem::setRemainingAvailable(const RemainingAvailable& value)
{
    remainingAvailable_ = value;
    remainingAvailableIsSet_ = true;
}

bool MetricTableItem::remainingAvailableIsSet() const
{
    return remainingAvailableIsSet_;
}

void MetricTableItem::unsetremainingAvailable()
{
    remainingAvailableIsSet_ = false;
}

ParentRemainingAvailable MetricTableItem::getParentRemainingAvailable() const
{
    return parentRemainingAvailable_;
}

void MetricTableItem::setParentRemainingAvailable(const ParentRemainingAvailable& value)
{
    parentRemainingAvailable_ = value;
    parentRemainingAvailableIsSet_ = true;
}

bool MetricTableItem::parentRemainingAvailableIsSet() const
{
    return parentRemainingAvailableIsSet_;
}

void MetricTableItem::unsetparentRemainingAvailable()
{
    parentRemainingAvailableIsSet_ = false;
}

}
}
}
}
}


