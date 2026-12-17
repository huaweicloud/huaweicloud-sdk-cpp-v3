
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowPoolNetworkTopologyResponse_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowPoolNetworkTopologyResponse_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/modelarts/v1/model/NetworkTopologyNode.h>
#include <vector>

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
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ShowPoolNetworkTopologyResponse
    : public ModelBase, public HttpResponse
{
public:
    ShowPoolNetworkTopologyResponse();
    virtual ~ShowPoolNetworkTopologyResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ShowPoolNetworkTopologyResponse members

    /// <summary>
    /// 
    /// </summary>

    std::vector<NetworkTopologyNode>& getBody();
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const std::vector<NetworkTopologyNode>& value);


protected:
    std::vector<NetworkTopologyNode> body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ShowPoolNetworkTopologyResponse_H_
