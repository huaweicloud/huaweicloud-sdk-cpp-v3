
#ifndef HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionResponse_H_
#define HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionResponse_H_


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
/// Response Object
/// </summary>
class HUAWEICLOUD_ECS_V2_EXPORT  CreateLaunchTemplateVersionResponse
    : public ModelBase, public HttpResponse
{
public:
    CreateLaunchTemplateVersionResponse();
    virtual ~CreateLaunchTemplateVersionResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateLaunchTemplateVersionResponse members

    /// <summary>
    /// 
    /// </summary>

    int32_t getVersionNumber() const;
    bool versionNumberIsSet() const;
    void unsetversionNumber();
    void setVersionNumber(int32_t value);

    /// <summary>
    /// 
    /// </summary>

    std::string getVersionId() const;
    bool versionIdIsSet() const;
    void unsetversionId();
    void setVersionId(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    int32_t versionNumber_;
    bool versionNumberIsSet_;
    std::string versionId_;
    bool versionIdIsSet_;
    std::string xRequestId_;
    bool xRequestIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_ECS_V2_MODEL_CreateLaunchTemplateVersionResponse_H_
