
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterFlavorRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterFlavorRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：变更后的规格 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  UpdateClusterFlavorRequestBody
    : public ModelBase
{
public:
    UpdateClusterFlavorRequestBody();
    virtual ~UpdateClusterFlavorRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateClusterFlavorRequestBody members

    /// <summary>
    /// **参数解释**：变更后的节点规格，例如8U32G。 **约束限制**：须为当前引擎支持的规格，非法取值返回错误。 **取值范围**：只能由英文字母和数字组成，且长度为1-255个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getTargetFlavor() const;
    bool targetFlavorIsSet() const;
    void unsettargetFlavor();
    void setTargetFlavor(const std::string& value);

    /// <summary>
    /// **参数解释**：规格变更完成后的重启方式。 **约束限制**：不传默认full_restart。各引擎支持情况：ClickHouse仅支持full_restart。Doris、HBase、StarRocks支持rolling_restart。使用rolling_restart时受以下限制：存算分离模式（compute_storage_mode为cloud）不支持。 **取值范围**： - full_restart：一次性重启集群全部节点 - rolling_restart：逐节点重启，重启期间其余节点继续对外提供服务  **默认取值**：full_restart。
    /// </summary>

    std::string getRestartMode() const;
    bool restartModeIsSet() const;
    void unsetrestartMode();
    void setRestartMode(const std::string& value);


protected:
    std::string targetFlavor_;
    bool targetFlavorIsSet_;
    std::string restartMode_;
    bool restartModeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterFlavorRequestBody_H_
