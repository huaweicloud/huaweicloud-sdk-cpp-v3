
#ifndef HUAWEICLOUD_SDK_CCE_V3_MODEL_ClusterSpec_oidcProvider_H_
#define HUAWEICLOUD_SDK_CCE_V3_MODEL_ClusterSpec_oidcProvider_H_


#include <huaweicloud/cce/v3/CceExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cce {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释：** 集群的OpenID Connect (OIDC) Provider配置信息。 **约束限制：** 该字段仅在获取指定的集群时返回。 **取值范围：** 不涉及 **默认取值：** 不涉及
/// </summary>
class HUAWEICLOUD_CCE_V3_EXPORT  ClusterSpec_oidcProvider
    : public ModelBase
{
public:
    ClusterSpec_oidcProvider();
    virtual ~ClusterSpec_oidcProvider();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ClusterSpec_oidcProvider members

    /// <summary>
    /// **参数解释：** 是否开启集群的OIDC Provider功能。 **约束限制：** 不涉及 **取值范围：** - true: 已开启 - false: 未开启 **默认取值：** 不涉及
    /// </summary>

    bool isOidcProviderEnabled() const;
    bool oidcProviderEnabledIsSet() const;
    void unsetoidcProviderEnabled();
    void setOidcProviderEnabled(bool value);

    /// <summary>
    /// **参数解释：** OIDC Provider的访问地址。 **约束限制：** 不涉及 **取值范围：** 不涉及 **默认取值：** 不涉及
    /// </summary>

    std::string getOidcProviderUrl() const;
    bool oidcProviderUrlIsSet() const;
    void unsetoidcProviderUrl();
    void setOidcProviderUrl(const std::string& value);


protected:
    bool oidcProviderEnabled_;
    bool oidcProviderEnabledIsSet_;
    std::string oidcProviderUrl_;
    bool oidcProviderUrlIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CCE_V3_MODEL_ClusterSpec_oidcProvider_H_
