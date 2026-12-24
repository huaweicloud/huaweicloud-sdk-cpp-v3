
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateScheduledEventRequest_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateScheduledEventRequest_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/ecs/v2/model/Event.h>
#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Request Object
/// </summary>
class HUAWEICLOUD_ECS_V2_EXPORT  CreateScheduledEventRequest
    : public ModelBase
{
public:
    CreateScheduledEventRequest();
    virtual ~CreateScheduledEventRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateScheduledEventRequest members

    /// <summary>
    /// 实例ID
    /// </summary>

    std::string getInstanceId() const;
    bool instanceIdIsSet() const;
    void unsetinstanceId();
    void setInstanceId(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    Event getBody() const;
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const Event& value);


protected:
    std::string instanceId_;
    bool instanceIdIsSet_;
    Event body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    CreateScheduledEventRequest& dereference_from_shared_ptr(std::shared_ptr<CreateScheduledEventRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateScheduledEventRequest_H_
