
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequestBody_launch_template_version_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequestBody_launch_template_version_H_


#include <huaweicloud/ecs/v2/EcsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/ecs/v2/model/TemplateData.h>
#include <string>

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
class HUAWEICLOUD_ECS_V2_EXPORT  CreateLaunchTemplateVersionRequestBody_launch_template_version
    : public ModelBase
{
public:
    CreateLaunchTemplateVersionRequestBody_launch_template_version();
    virtual ~CreateLaunchTemplateVersionRequestBody_launch_template_version();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateLaunchTemplateVersionRequestBody_launch_template_version members

    /// <summary>
    /// 
    /// </summary>

    TemplateData getTemplateData() const;
    bool templateDataIsSet() const;
    void unsettemplateData();
    void setTemplateData(const TemplateData& value);

    /// <summary>
    /// 版本描述
    /// </summary>

    std::string getVersionDescription() const;
    bool versionDescriptionIsSet() const;
    void unsetversionDescription();
    void setVersionDescription(const std::string& value);


protected:
    TemplateData templateData_;
    bool templateDataIsSet_;
    std::string versionDescription_;
    bool versionDescriptionIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionRequestBody_launch_template_version_H_
