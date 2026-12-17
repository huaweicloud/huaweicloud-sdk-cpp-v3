
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_SfsTurboConnectionItem_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_SfsTurboConnectionItem_H_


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
/// 通过挂载网卡方式打通网络参数模型。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  SfsTurboConnectionItem
    : public ModelBase
{
public:
    SfsTurboConnectionItem();
    virtual ~SfsTurboConnectionItem();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// SfsTurboConnectionItem members

    /// <summary>
    /// **参数解释**：sfsTurbo实例的名称。 **取值范围**：不涉及。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// **参数解释**：sfsTurbo实例的ID。 **取值范围**：不涉及。
    /// </summary>

    std::string getSfsId() const;
    bool sfsIdIsSet() const;
    void unsetsfsId();
    void setSfsId(const std::string& value);


protected:
    std::string name_;
    bool nameIsSet_;
    std::string sfsId_;
    bool sfsIdIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_SfsTurboConnectionItem_H_
