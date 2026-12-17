
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClustersRequest_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClustersRequest_H_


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
/// Request Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListClustersRequest
    : public ModelBase
{
public:
    ListClustersRequest();
    virtual ~ListClustersRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListClustersRequest members

    /// <summary>
    /// **参数解释**：语言类型。 **约束限制**：不涉及。 **取值范围**：zh-cn、en-us。 **默认取值**：en-us。
    /// </summary>

    std::string getXLanguage() const;
    bool xLanguageIsSet() const;
    void unsetxLanguage();
    void setXLanguage(const std::string& value);

    /// <summary>
    /// **参数解释**：分页偏移量，从 0 开始。 **约束限制**：不涉及。 **取值范围**：大于等于 0。 **默认取值**：0。
    /// </summary>

    int32_t getOffset() const;
    bool offsetIsSet() const;
    void unsetoffset();
    void setOffset(int32_t value);

    /// <summary>
    /// **参数解释**：每页返回的数据条数，用于分页控制。 **约束限制**：不涉及。 **取值范围**：[1,100]。 **默认取值**：10。
    /// </summary>

    int32_t getLimit() const;
    bool limitIsSet() const;
    void unsetlimit();
    void setLimit(int32_t value);

    /// <summary>
    /// **参数解释**：企业项目 ID。 **约束限制**：不涉及。 **取值范围**：长度 0-255 个字符，传 all 表示查询全部企业项目下的集群。 **默认取值**：不涉及。
    /// </summary>

    std::string getEnterpriseProjectId() const;
    bool enterpriseProjectIdIsSet() const;
    void unsetenterpriseProjectId();
    void setEnterpriseProjectId(const std::string& value);

    /// <summary>
    /// **参数解释**：按集群 ID 精确过滤。 **约束限制**：不涉及。 **取值范围**：长度 0-255 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：按集群名称过滤。 **约束限制**：不涉及。 **取值范围**：长度 0-255 个字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getClusterName() const;
    bool clusterNameIsSet() const;
    void unsetclusterName();
    void setClusterName(const std::string& value);


protected:
    std::string xLanguage_;
    bool xLanguageIsSet_;
    int32_t offset_;
    bool offsetIsSet_;
    int32_t limit_;
    bool limitIsSet_;
    std::string enterpriseProjectId_;
    bool enterpriseProjectIdIsSet_;
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::string clusterName_;
    bool clusterNameIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    ListClustersRequest& dereference_from_shared_ptr(std::shared_ptr<ListClustersRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListClustersRequest_H_
