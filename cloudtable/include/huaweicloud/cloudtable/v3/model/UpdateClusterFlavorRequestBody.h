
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
/// 变更后的规格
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
    /// **参数解释**：变更后的节点规格，例如 8U32G。 **约束限制**：必填，不允许空白；须为当前引擎支持的规格，非法取值返回错误。 **取值范围**：长度 1-255，只允许字母和数字。 **默认取值**：不涉及。
    /// </summary>

    std::string getTargetFlavor() const;
    bool targetFlavorIsSet() const;
    void unsettargetFlavor();
    void setTargetFlavor(const std::string& value);

    /// <summary>
    /// **参数解释**：规格变更完成后的重启方式。 **约束限制**：可选，不传等价于 full_restart。 各引擎支持情况：clickhouse 仅支持 full_restart，传 rolling_restart 返回 CloudTable.0001， 错误信息中会指明当前引擎不支持滚动规格变更，建议改用 full_restart 或省略本字段； doris、hbase、starrocks 支持 rolling_restart。 使用 rolling_restart 时还受以下限制：存算分离模式（compute_storage_mode 为 cloud）不支持，返回 CloudTable.0001， 错误信息中会指明存算分离模式不支持滚动规格变更； starrocks 需项目级滚动规格变更开关已开启，节点数不满足滚动要求时返回 CloudTable.4439；hbase 的 hmaster 备节点不参与规格变更。 **取值范围**：full_restart（一次性重启集群全部节点）、rolling_restart（逐节点重启，重启期间其余节点继续对外提供服务）。 **默认取值**：full_restart。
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
