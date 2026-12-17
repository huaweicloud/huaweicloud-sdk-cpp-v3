
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_RetryScopeRequest_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_RetryScopeRequest_H_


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
/// 重试开启作业类型的请求体。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  RetryScopeRequest
    : public ModelBase
{
public:
    RetryScopeRequest();
    virtual ~RetryScopeRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// RetryScopeRequest members

    /// <summary>
    /// **参数解释**：需要重试开启的作业类型。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getScope() const;
    bool scopeIsSet() const;
    void unsetscope();
    void setScope(const std::string& value);


protected:
    std::string scope_;
    bool scopeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_RetryScopeRequest_H_
