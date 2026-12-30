
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterFlavorRequest_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterFlavorRequest_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/UpdateClusterFlavorRequestBody.h>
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
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  UpdateClusterFlavorRequest
    : public ModelBase
{
public:
    UpdateClusterFlavorRequest();
    virtual ~UpdateClusterFlavorRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// UpdateClusterFlavorRequest members

    /// <summary>
    /// **参数解释**：集群ID。获取方法，请参见[获取集群ID](cloudtable_api_0016.html)。 **约束限制**：不涉及 **取值范围**：只能由英文字母、数字以及“-”组成，且长度为1-64个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getClusterId() const;
    bool clusterIdIsSet() const;
    void unsetclusterId();
    void setClusterId(const std::string& value);

    /// <summary>
    /// **参数解释**：指定待变更规格的节点类型。 **约束限制**：取值需与集群引擎匹配，否则返回组件名错误。 **取值范围**： - frontend：Doris与StarRocks的FE节点 - backend：Doris与StarRocks的BE节点 - regionserver：HBase的RegionServer节点 - hmaster：HBase的Master节点 - server：ClickHouse的Server节点 - zookeeper：ClickHouse的ZooKeeper节点  **默认取值**：不涉及
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：语言类型。 **约束限制**：不涉及 **取值范围**： - zh-cn：中文 - en-us：英文  **默认取值**：en-us。
    /// </summary>

    std::string getXLanguage() const;
    bool xLanguageIsSet() const;
    void unsetxLanguage();
    void setXLanguage(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    UpdateClusterFlavorRequestBody getBody() const;
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const UpdateClusterFlavorRequestBody& value);


protected:
    std::string clusterId_;
    bool clusterIdIsSet_;
    std::string instanceType_;
    bool instanceTypeIsSet_;
    std::string xLanguage_;
    bool xLanguageIsSet_;
    UpdateClusterFlavorRequestBody body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    UpdateClusterFlavorRequest& dereference_from_shared_ptr(std::shared_ptr<UpdateClusterFlavorRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_UpdateClusterFlavorRequest_H_
