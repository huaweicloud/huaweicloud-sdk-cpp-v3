
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Datastore_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Datastore_H_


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
/// 集群内核引擎。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  Datastore
    : public ModelBase
{
public:
    Datastore();
    virtual ~Datastore();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// Datastore members

    /// <summary>
    /// **参数解释**：内核引擎版本号。 **约束限制**：必选，不允许空白；须为所选引擎在版本清单中可用的版本。 **取值范围**：长度 1-255 个字符，只允许字母、数字、点、下划线和连字符。 **默认取值**：不涉及。
    /// </summary>

    std::string getVersion() const;
    bool versionIsSet() const;
    void unsetversion();
    void setVersion(const std::string& value);

    /// <summary>
    /// **参数解释**：集群数据库类型。 **约束限制**：必选，不允许空白；决定 feature_map 与 cluster_instance_info 中可用的属性与角色。 **取值范围**：hbase、doris、clickhouse、starrocks。 **默认取值**：不涉及。
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);


protected:
    std::string version_;
    bool versionIsSet_;
    std::string type_;
    bool typeIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_Datastore_H_
