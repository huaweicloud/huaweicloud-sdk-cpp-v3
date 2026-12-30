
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
/// **参数解释**：重启动作对象。 **约束限制**：不涉及 **取值范围**：不涉及 **默认取值**：不涉及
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
    /// **参数解释**：重启方式。 **约束限制**：不涉及 **取值范围**： - full_restart：全量重启 - rolling_restart：滚动重启  **默认取值**：full_restart
    /// </summary>

    std::string getRestartMode() const;
    bool restartModeIsSet() const;
    void unsetrestartMode();
    void setRestartMode(const std::string& value);

    /// <summary>
    /// **参数解释**：滚动重启的目标节点类型，只重启该类型的节点，不涉及其他类型。 **约束限制**：restart_mode为rolling_restart时必填，为full_restart或不传时该字段被忽略。 **取值范围**：hbase滚动重启的节点类型为hmaster、regionserverdoris滚动重启的节点类型为frontend、backendstarrocks滚动重启的节点类型为frontend、backendclickhouse滚动重启的节点类型为server、zookeeper **默认取值**：不涉及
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
