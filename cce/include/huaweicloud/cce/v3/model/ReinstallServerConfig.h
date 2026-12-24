
#ifndef HUAWEICLOUD_SDK_CCE_V3_MODEL_ReinstallServerConfig_H_
#define HUAWEICLOUD_SDK_CCE_V3_MODEL_ReinstallServerConfig_H_


#include <huaweicloud/cce/v3/CceExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cce/v3/model/ReinstallVolumeSpec.h>
#include <vector>
#include <huaweicloud/cce/v3/model/UserTag.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cce {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 节点重装场景服务器配置
/// </summary>
class HUAWEICLOUD_CCE_V3_EXPORT  ReinstallServerConfig
    : public ModelBase
{
public:
    ReinstallServerConfig();
    virtual ~ReinstallServerConfig();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ReinstallServerConfig members

    /// <summary>
    /// **参数解释**： 云服务器标签（资源标签），键必须唯一，CCE支持的最大用户自定义标签数量依region而定，自定义标签数上限为8个。 **约束限制**： 不涉及 
    /// </summary>

    std::vector<UserTag>& getUserTags();
    bool userTagsIsSet() const;
    void unsetuserTags();
    void setUserTags(const std::vector<UserTag>& value);

    /// <summary>
    /// **参数解释**： 是否开启云监控（CES）。开启后，节点安装完成时将自动安装 CES Agent，用户可在 CES 控制台查看主机监控指标和告警。  **约束限制**： - 该配置仅在镜像已内置 UniAgent 时生效。部分公共镜像已内置，[例如 Huawei Cloud EulerOS 2.0、Ubuntu 22.04 等，](tag:hws,hws_hk)私有镜像需用户自行内置。 - 对于自定义节点池，重置或纳管节点时该参数不生效，节点将自动继承节点池配置中的对应设置。  **取值范围**： - true：开启 CES 监控 - false：关闭 CES 监控  **默认取值**： false
    /// </summary>

    bool isEnabledCESMonitoring() const;
    bool enabledCESMonitoringIsSet() const;
    void unsetenabledCESMonitoring();
    void setEnabledCESMonitoring(bool value);

    /// <summary>
    /// 
    /// </summary>

    ReinstallVolumeSpec getRootVolume() const;
    bool rootVolumeIsSet() const;
    void unsetrootVolume();
    void setRootVolume(const ReinstallVolumeSpec& value);


protected:
    std::vector<UserTag> userTags_;
    bool userTagsIsSet_;
    bool enabledCESMonitoring_;
    bool enabledCESMonitoringIsSet_;
    ReinstallVolumeSpec rootVolume_;
    bool rootVolumeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CCE_V3_MODEL_ReinstallServerConfig_H_
