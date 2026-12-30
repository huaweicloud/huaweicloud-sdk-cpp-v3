
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateClusterRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateClusterRequestBody_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/ClusterInfoBody.h>
#include <string>
#include <huaweicloud/cloudtable/v3/model/Datastore.h>
#include <huaweicloud/cloudtable/v3/model/Nics.h>
#include <vector>
#include <huaweicloud/cloudtable/v3/model/ResourceTag.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// **参数解释**：创建集群发起的请求的请求体对象。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  CreateClusterRequestBody
    : public ModelBase
{
public:
    CreateClusterRequestBody();
    virtual ~CreateClusterRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateClusterRequestBody members

    /// <summary>
    /// **参数解释**：集群名称。 **约束限制**：不涉及 **取值范围**：只能由英文字母、数字及“-”组成，以英文字母开头，且长度为4-32个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getClusterName() const;
    bool clusterNameIsSet() const;
    void unsetclusterName();
    void setClusterName(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    Datastore getDatastore() const;
    bool datastoreIsSet() const;
    void unsetdatastore();
    void setDatastore(const Datastore& value);

    /// <summary>
    /// **参数解释**：集群所在可用区。 **约束限制**：取值必须是当前region下已纳管的可用区。本接口不支持指定节点级可用区，多可用区部署时节点落位由控制台编排，开放API侧按控制台使用的可用区编码传入。 **取值范围**：不涉及 **默认取值**：不涉及
    /// </summary>

    std::string getAvailabilityZone() const;
    bool availabilityZoneIsSet() const;
    void unsetavailabilityZone();
    void setAvailabilityZone(const std::string& value);

    /// <summary>
    /// **参数解释**：网络信息列表。 **约束限制**：不涉及 **取值范围**：不涉及 **默认取值**：不涉及
    /// </summary>

    std::vector<Nics>& getNics();
    bool nicsIsSet() const;
    void unsetnics();
    void setNics(const std::vector<Nics>& value);

    /// <summary>
    /// 
    /// </summary>

    ClusterInfoBody getClusterInfo() const;
    bool clusterInfoIsSet() const;
    void unsetclusterInfo();
    void setClusterInfo(const ClusterInfoBody& value);

    /// <summary>
    /// **参数解释**：企业项目ID。 **约束限制**：个人账号无企业项目时无需传入，取值必须为已存在的企业项目ID。 **取值范围**：只能由英文字母和数字组成，且长度为1-64个字符。取0表示default企业项目。 **默认取值**：0，即default企业项目。
    /// </summary>

    std::string getEnterpriseProjectId() const;
    bool enterpriseProjectIdIsSet() const;
    void unsetenterpriseProjectId();
    void setEnterpriseProjectId(const std::string& value);

    /// <summary>
    /// **参数解释**：虚拟私有云ID。 **约束限制**：不涉及 **取值范围**：必须为UUID且在当前账号下真实存在，否则返回VPC不存在。 **默认取值**：不涉及
    /// </summary>

    std::string getVpcId() const;
    bool vpcIdIsSet() const;
    void unsetvpcId();
    void setVpcId(const std::string& value);

    /// <summary>
    /// **参数解释**：数据库管理员账号admin的初始密码，由调用方在创建集群时设置。 **约束限制**：Doris、StarRocks、ClickHouse必选，HBase引擎无需传入。 **取值范围**：必须同时包含大写字母、小写字母、数字以及$ @ ! % * ? &amp; . _ { } ( ) + &#x3D; ^ &lt; &gt;中的至少一个特殊字符，且长度为8-12个字符。 **默认取值**：不涉及
    /// </summary>

    std::string getDbuserpwd() const;
    bool dbuserpwdIsSet() const;
    void unsetdbuserpwd();
    void setDbuserpwd(const std::string& value);

    /// <summary>
    /// **参数解释**：标签列表。 **约束限制**：创建集群时最多设置20个标签，创建接口会校验数量、键是否重复以及键值的长度与字符集。 **取值范围**：不涉及 **默认取值**：不涉及
    /// </summary>

    std::vector<ResourceTag>& getTags();
    bool tagsIsSet() const;
    void unsettags();
    void setTags(const std::vector<ResourceTag>& value);


protected:
    std::string clusterName_;
    bool clusterNameIsSet_;
    Datastore datastore_;
    bool datastoreIsSet_;
    std::string availabilityZone_;
    bool availabilityZoneIsSet_;
    std::vector<Nics> nics_;
    bool nicsIsSet_;
    ClusterInfoBody clusterInfo_;
    bool clusterInfoIsSet_;
    std::string enterpriseProjectId_;
    bool enterpriseProjectIdIsSet_;
    std::string vpcId_;
    bool vpcIdIsSet_;
    std::string dbuserpwd_;
    bool dbuserpwdIsSet_;
    std::vector<ResourceTag> tags_;
    bool tagsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_CreateClusterRequestBody_H_
