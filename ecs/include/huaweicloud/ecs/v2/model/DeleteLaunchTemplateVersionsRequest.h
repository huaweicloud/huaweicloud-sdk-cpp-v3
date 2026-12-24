
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_DeleteLaunchTemplateVersionsRequest_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_DeleteLaunchTemplateVersionsRequest_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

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
class HUAWEICLOUD_ECS_V2_EXPORT  DeleteLaunchTemplateVersionsRequest
    : public ModelBase
{
public:
    DeleteLaunchTemplateVersionsRequest();
    virtual ~DeleteLaunchTemplateVersionsRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// DeleteLaunchTemplateVersionsRequest members

    /// <summary>
    /// 模板版本ID。
    /// </summary>

    std::string getTemplateVersionId() const;
    bool templateVersionIdIsSet() const;
    void unsettemplateVersionId();
    void setTemplateVersionId(const std::string& value);


protected:
    std::string templateVersionId_;
    bool templateVersionIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    DeleteLaunchTemplateVersionsRequest& dereference_from_shared_ptr(std::shared_ptr<DeleteLaunchTemplateVersionsRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_DeleteLaunchTemplateVersionsRequest_H_
