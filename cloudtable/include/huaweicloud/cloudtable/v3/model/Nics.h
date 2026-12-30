
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Nics_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Nics_H_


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
/// **参数解释**：集群所在的网络信息以及安全组信息。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  Nics
    : public ModelBase
{
public:
    Nics();
    virtual ~Nics();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// Nics members

    /// <summary>
    /// **参数解释**：子网ID。 **约束限制**：不涉及 **取值范围**：必须为UUID，且子网CIDR需落在所选VPC内。 **默认取值**：不涉及
    /// </summary>

    std::string getNetId() const;
    bool netIdIsSet() const;
    void unsetnetId();
    void setNetId(const std::string& value);

    /// <summary>
    /// **参数解释**：安全组ID。 **约束限制**：不涉及 **取值范围**：必须为UUID。 **默认取值**：不涉及
    /// </summary>

    std::string getSecurityGroupId() const;
    bool securityGroupIdIsSet() const;
    void unsetsecurityGroupId();
    void setSecurityGroupId(const std::string& value);


protected:
    std::string netId_;
    bool netIdIsSet_;
    std::string securityGroupId_;
    bool securityGroupIdIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Nics_H_
