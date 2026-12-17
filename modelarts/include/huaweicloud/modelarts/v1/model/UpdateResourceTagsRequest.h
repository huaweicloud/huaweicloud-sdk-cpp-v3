
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_UpdateResourceTagsRequest_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_UpdateResourceTagsRequest_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/Tag.h>
#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：更新资源标签的请求体。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  UpdateResourceTagsRequest
    : public ModelBase
{
public:
    UpdateResourceTagsRequest();
    virtual ~UpdateResourceTagsRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateResourceTagsRequest members

    /// <summary>
    /// **参数解释**：对资源标签的操作类型。 **约束限制**：不涉及。 **取值范围**：可选值如下：   - create：添加指定的资源标签。如果标签的key已经存在，则覆盖相应标签的value字段   - delete：删除指定的资源标签。移除资源上key和value都相等的资源标签   - reset：将资源上的资源标签重置为请求中的值 **默认取值**：不涉及。
    /// </summary>

    std::string getAction() const;
    bool actionIsSet() const;
    void unsetaction();
    void setAction(const std::string& value);

    /// <summary>
    /// **参数解释**：资源标签列表。只有action值为reset时允许为空。 **约束限制**：不涉及。
    /// </summary>

    std::vector<Tag>& getTags();
    bool tagsIsSet() const;
    void unsettags();
    void setTags(const std::vector<Tag>& value);


protected:
    std::string action_;
    bool actionIsSet_;
    std::vector<Tag> tags_;
    bool tagsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_UpdateResourceTagsRequest_H_
