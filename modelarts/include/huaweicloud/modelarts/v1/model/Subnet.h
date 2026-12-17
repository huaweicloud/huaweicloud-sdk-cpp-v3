
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_Subnet_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_Subnet_H_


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
/// 子网信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  Subnet
    : public ModelBase
{
public:
    Subnet();
    virtual ~Subnet();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// Subnet members

    /// <summary>
    /// **参数解释**：子网的cidr。 **约束限制**：子网cidr必须包含在网络cidr或某个扩展网段内。 **取值范围**：不涉及。
    /// </summary>

    std::string getCidr() const;
    bool cidrIsSet() const;
    void unsetcidr();
    void setCidr(const std::string& value);

    /// <summary>
    /// **参数解释**：子网的名称。 **约束限制**：只能包含4-64个字符，以小写字母或数字开头，可包含中划线，不能以中划线结尾。 **取值范围**：不涉及。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// **参数解释**：子网类型。 **取值范围**：可选值如下： - 空：普通子网 - baremetal-dedicated：裸金属专用子网 - clouddcn：CloudDCN子网
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);

    /// <summary>
    /// **参数解释**：子网的备注信息，用于描述子网的使用场景。 **取值范围**：不涉及。
    /// </summary>

    std::string getRemark() const;
    bool remarkIsSet() const;
    void unsetremark();
    void setRemark(const std::string& value);


protected:
    std::string cidr_;
    bool cidrIsSet_;
    std::string name_;
    bool nameIsSet_;
    std::string type_;
    bool typeIsSet_;
    std::string remark_;
    bool remarkIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_Subnet_H_
