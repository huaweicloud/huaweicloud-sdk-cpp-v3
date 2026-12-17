
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartClusterAction_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartClusterAction_H_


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
/// **参数解释**：重启动作对象。 **约束限制**：可选。不传或传空对象时按全量重启处理。 **取值范围**：对象，可为空对象，也可携带重启方式与目标节点类型。 **默认取值**：不涉及，未传入时按全量重启。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  RestartClusterAction
    : public ModelBase
{
public:
    RestartClusterAction();
    virtual ~RestartClusterAction();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// RestartClusterAction members

    /// <summary>
    /// **参数解释**：重启方式。 **约束限制**：可选。full_restart 一次性重启集群全部节点，期间集群不可用； rolling_restart 逐个重启 instance_type 指定类型的节点，重启期间其余节点继续提供读写。 各引擎支持情况：hbase、doris、starrocks、clickhouse 均支持 rolling_restart（注意与规格变更接口不同， - 规格变更时 clickhouse 不支持滚动重启）。 **取值范围**：full_restart（全量重启）、rolling_restart（滚动重启）。 **默认取值**：full_restart。
    /// </summary>

    std::string getRestartMode() const;
    bool restartModeIsSet() const;
    void unsetrestartMode();
    void setRestartMode(const std::string& value);

    /// <summary>
    /// **参数解释**：滚动重启的目标节点类型，只重启该类型的节点，不涉及其他类型。 **约束限制**：restart_mode 为 rolling_restart 时必填；为 full_restart 或不传时该字段被忽略。 **取值范围**：hbase 为 hmaster、regionserver；doris 与 starrocks 为 frontend、backend； clickhouse 为 server、zookeeper。 **默认取值**：不涉及。
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);


protected:
    std::string restartMode_;
    bool restartModeIsSet_;
    std::string instanceType_;
    bool instanceTypeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_RestartClusterAction_H_
