
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_UpdateLaunchTemplateDefaultVersionRequestBody_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_UpdateLaunchTemplateDefaultVersionRequestBody_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>


namespace HuaweiCloud {
namespace Sdk {
namespace Ecs {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_ECS_V2_EXPORT  UpdateLaunchTemplateDefaultVersionRequestBody
    : public ModelBase
{
public:
    UpdateLaunchTemplateDefaultVersionRequestBody();
    virtual ~UpdateLaunchTemplateDefaultVersionRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateLaunchTemplateDefaultVersionRequestBody members

    /// <summary>
    /// 默认版本号
    /// </summary>

    int32_t getDefaultVersion() const;
    bool defaultVersionIsSet() const;
    void unsetdefaultVersion();
    void setDefaultVersion(int32_t value);


protected:
    int32_t defaultVersion_;
    bool defaultVersionIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_UpdateLaunchTemplateDefaultVersionRequestBody_H_
