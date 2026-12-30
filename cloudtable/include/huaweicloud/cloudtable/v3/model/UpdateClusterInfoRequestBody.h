
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterInfoRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterInfoRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：修改集群信息请求参数 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  UpdateClusterInfoRequestBody
    : public ModelBase
{
public:
    UpdateClusterInfoRequestBody();
    virtual ~UpdateClusterInfoRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateClusterInfoRequestBody members

    /// <summary>
    /// **参数解释**：安全组ID列表，修改集群信息时用于替换集群绑定的安全组。 **约束限制**：不涉及 **取值范围**：数组元素为0-5，每个元素为安全组ID字符串。 **默认取值**：不涉及
    /// </summary>

    std::vector<std::string>& getSgIdList();
    bool sgIdListIsSet() const;
    void unsetsgIdList();
    void setSgIdList(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：集群别名，用于替换集群展示名。 **约束限制**：不涉及 **取值范围**：只能由英文字母、数字及“-”组成，以英文字母开头，且长度为4-32个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getClusterAlias() const;
    bool clusterAliasIsSet() const;
    void unsetclusterAlias();
    void setClusterAlias(const std::string& value);


protected:
    std::vector<std::string> sgIdList_;
    bool sgIdListIsSet_;
    std::string clusterAlias_;
    bool clusterAliasIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterInfoRequestBody_H_
