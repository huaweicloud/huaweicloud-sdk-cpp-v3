
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_InternalAccess_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_InternalAccess_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/PortConfig.h>
#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 集群内部访问地址
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  InternalAccess
    : public ModelBase
{
public:
    InternalAccess();
    virtual ~InternalAccess();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// InternalAccess members

    /// <summary>
    /// **参数解释：** 集群内部访问域名。
    /// </summary>

    std::string getDomain() const;
    bool domainIsSet() const;
    void unsetdomain();
    void setDomain(const std::string& value);

    /// <summary>
    /// **参数解释：** 端口列表（含主端口及额外端口）。
    /// </summary>

    std::vector<PortConfig>& getPorts();
    bool portsIsSet() const;
    void unsetports();
    void setPorts(const std::vector<PortConfig>& value);


protected:
    std::string domain_;
    bool domainIsSet_;
    std::vector<PortConfig> ports_;
    bool portsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_InternalAccess_H_
