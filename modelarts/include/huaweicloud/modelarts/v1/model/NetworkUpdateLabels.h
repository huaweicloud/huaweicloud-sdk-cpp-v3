
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkUpdateLabels_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkUpdateLabels_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NetworkUpdateLabels
    : public ModelBase
{
public:
    NetworkUpdateLabels();
    virtual ~NetworkUpdateLabels();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NetworkUpdateLabels members

    /// <summary>
    /// **参数解释**：网络所在的工作空间ID。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsWorkspaceId() const;
    bool osModelartsWorkspaceIdIsSet() const;
    void unsetosModelartsWorkspaceId();
    void setOsModelartsWorkspaceId(const std::string& value);


protected:
    std::string osModelartsWorkspaceId_;
    bool osModelartsWorkspaceIdIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkUpdateLabels_H_
