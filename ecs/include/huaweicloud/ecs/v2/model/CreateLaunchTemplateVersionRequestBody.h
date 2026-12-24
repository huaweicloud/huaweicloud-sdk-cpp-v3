
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequestBody_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequestBody_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/ecs/v2/model/CreateLaunchTemplateVersionRequestBody_launch_template_version.h>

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
class HUAWEICLOUD_ECS_V2_EXPORT  CreateLaunchTemplateVersionRequestBody
    : public ModelBase
{
public:
    CreateLaunchTemplateVersionRequestBody();
    virtual ~CreateLaunchTemplateVersionRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateLaunchTemplateVersionRequestBody members

    /// <summary>
    /// 启动模板id
    /// </summary>

    std::string getLaunchTemplateId() const;
    bool launchTemplateIdIsSet() const;
    void unsetlaunchTemplateId();
    void setLaunchTemplateId(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    CreateLaunchTemplateVersionRequestBody_launch_template_version getLaunchTemplateVersion() const;
    bool launchTemplateVersionIsSet() const;
    void unsetlaunchTemplateVersion();
    void setLaunchTemplateVersion(const CreateLaunchTemplateVersionRequestBody_launch_template_version& value);

    /// <summary>
    /// 预检，只校验权限等初级信息。
    /// </summary>

    bool isDryRun() const;
    bool dryRunIsSet() const;
    void unsetdryRun();
    void setDryRun(bool value);


protected:
    std::string launchTemplateId_;
    bool launchTemplateIdIsSet_;
    CreateLaunchTemplateVersionRequestBody_launch_template_version launchTemplateVersion_;
    bool launchTemplateVersionIsSet_;
    bool dryRun_;
    bool dryRunIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequestBody_H_
