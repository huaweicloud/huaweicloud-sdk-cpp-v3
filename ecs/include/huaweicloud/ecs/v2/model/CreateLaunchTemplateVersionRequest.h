
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequest_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequest_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/ecs/v2/model/CreateLaunchTemplateVersionRequestBody.h>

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
class HUAWEICLOUD_ECS_V2_EXPORT  CreateLaunchTemplateVersionRequest
    : public ModelBase
{
public:
    CreateLaunchTemplateVersionRequest();
    virtual ~CreateLaunchTemplateVersionRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateLaunchTemplateVersionRequest members

    /// <summary>
    /// 
    /// </summary>

    CreateLaunchTemplateVersionRequestBody getBody() const;
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const CreateLaunchTemplateVersionRequestBody& value);


protected:
    CreateLaunchTemplateVersionRequestBody body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    CreateLaunchTemplateVersionRequest& dereference_from_shared_ptr(std::shared_ptr<CreateLaunchTemplateVersionRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequest_H_
