
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowInferServiceExecutionResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowInferServiceExecutionResponse_H_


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
/// Response Object
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ShowInferServiceExecutionResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowInferServiceExecutionResponse();
    virtual ~ShowInferServiceExecutionResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowInferServiceExecutionResponse members

    /// <summary>
    /// **参数解释：** 资源池api-server地址。 **取值范围：** 不涉及。
    /// </summary>

    std::string getEndpoint() const;
    bool endpointIsSet() const;
    void unsetendpoint();
    void setEndpoint(const std::string& value);

    /// <summary>
    /// **参数解释：** 待登录的容器名。 **取值范围：** 不涉及。
    /// </summary>

    std::string getPodName() const;
    bool podNameIsSet() const;
    void unsetpodName();
    void setPodName(const std::string& value);

    /// <summary>
    /// **参数解释：** pod状态。 **取值范围：** 不涉及。
    /// </summary>

    std::string getPodStatus() const;
    bool podStatusIsSet() const;
    void unsetpodStatus();
    void setPodStatus(const std::string& value);

    /// <summary>
    /// **参数解释：** 待登录的容器名。 **取值范围：** 不涉及。
    /// </summary>

    std::string getContainerName() const;
    bool containerNameIsSet() const;
    void unsetcontainerName();
    void setContainerName(const std::string& value);

    /// <summary>
    /// **参数解释：** pod所在的namespace。 **取值范围：** 不涉及。
    /// </summary>

    std::string getNamespace() const;
    bool namespaceIsSet() const;
    void unsetnamespace();
    void setNamespace(const std::string& value);

    /// <summary>
    /// **参数解释：** 集群所属租户token。 **取值范围：** 不涉及。
    /// </summary>

    std::string getClusterToken() const;
    bool clusterTokenIsSet() const;
    void unsetclusterToken();
    void setClusterToken(const std::string& value);


protected:
    std::string endpoint_;
    bool endpointIsSet_;
    std::string podName_;
    bool podNameIsSet_;
    std::string podStatus_;
    bool podStatusIsSet_;
    std::string containerName_;
    bool containerNameIsSet_;
    std::string namespace_;
    bool namespaceIsSet_;
    std::string clusterToken_;
    bool clusterTokenIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowInferServiceExecutionResponse_H_
