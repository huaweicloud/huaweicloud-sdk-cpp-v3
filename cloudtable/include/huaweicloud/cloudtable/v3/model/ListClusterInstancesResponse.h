
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClusterInstancesResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClusterInstancesResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/ClusterInstanceDetail.h>
#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListClusterInstancesResponse
    : public ModelBase, public HttpResponse
{
public:
    ListClusterInstancesResponse();
    virtual ~ListClusterInstancesResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListClusterInstancesResponse members

    /// <summary>
    /// **参数解释**：集群实例明细列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-1024。 **默认取值**：不涉及，无实例时返回空数组。
    /// </summary>

    std::vector<ClusterInstanceDetail>& getClusterInstanceDetails();
    bool clusterInstanceDetailsIsSet() const;
    void unsetclusterInstanceDetails();
    void setClusterInstanceDetails(const std::vector<ClusterInstanceDetail>& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::vector<ClusterInstanceDetail> clusterInstanceDetails_;
    bool clusterInstanceDetailsIsSet_;
    std::string xRequestId_;
    bool xRequestIdIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClusterInstancesResponse_H_
