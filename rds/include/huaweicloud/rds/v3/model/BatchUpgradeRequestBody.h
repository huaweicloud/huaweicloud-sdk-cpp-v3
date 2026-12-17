
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeRequestBody_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeRequestBody_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 批量升级实例小版本的请求体。
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  BatchUpgradeRequestBody
    : public ModelBase
{
public:
    BatchUpgradeRequestBody();
    virtual ~BatchUpgradeRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// BatchUpgradeRequestBody members

    /// <summary>
    /// **参数解释**： 待升级的实例ID列表。 **约束限制**： 单次最多 50 个实例。 **取值范围**： 实例ID，长度为 36 个字符。 **默认取值**： 无。
    /// </summary>

    std::vector<std::string>& getInstanceIds();
    bool instanceIdsIsSet() const;
    void unsetinstanceIds();
    void setInstanceIds(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**： 目标小版本号。 **约束限制**： 仅 RDS for PostgreSQL 实例支持；仅当实例支持指定小版本升级时生效。 **取值范围**： 格式为 x.y.z，例如 16.6.241100。 **默认取值**： 不传时默认升级到当前大版本的最新小版本。
    /// </summary>

    std::string getTargetVersion() const;
    bool targetVersionIsSet() const;
    void unsettargetVersion();
    void setTargetVersion(const std::string& value);

    /// <summary>
    /// **参数解释**： 是否延迟升级。 **取值范围**： - true：在可维护时间段内升级。 - false：立即升级。 **默认取值**： false。
    /// </summary>

    bool isDelay() const;
    bool delayIsSet() const;
    void unsetdelay();
    void setDelay(bool value);


protected:
    std::vector<std::string> instanceIds_;
    bool instanceIdsIsSet_;
    std::string targetVersion_;
    bool targetVersionIsSet_;
    bool delay_;
    bool delayIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_BatchUpgradeRequestBody_H_
