
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClickHouseShardsResponse_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClickHouseShardsResponse_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>
#include <huaweicloud/cloudtable/v3/model/ClickHouseNodeInfoBody.h>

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
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListClickHouseShardsResponse
    : public ModelBase, public HttpResponse
{
public:
    ListClickHouseShardsResponse();
    virtual ~ListClickHouseShardsResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListClickHouseShardsResponse members

    /// <summary>
    /// **参数解释**：逻辑集群节点信息列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-1024。 **默认取值**：不涉及，无数据时返回空数组。
    /// </summary>

    std::vector<ClickHouseNodeInfoBody>& getNodeInfo();
    bool nodeInfoIsSet() const;
    void unsetnodeInfo();
    void setNodeInfo(const std::vector<ClickHouseNodeInfoBody>& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getXRequestId() const;
    bool xRequestIdIsSet() const;
    void unsetxRequestId();
    void setXRequestId(const std::string& value);


protected:
    std::vector<ClickHouseNodeInfoBody> nodeInfo_;
    bool nodeInfoIsSet_;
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

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClickHouseShardsResponse_H_
