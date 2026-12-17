
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterDatastore_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterDatastore_H_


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
/// **参数解释**：集群内核引擎信息。 **约束限制**：不涉及。 **取值范围**：对象，包含 type 与 version 两个字段。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ClusterDatastore
    : public ModelBase
{
public:
    ClusterDatastore();
    virtual ~ClusterDatastore();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ClusterDatastore members

    /// <summary>
    /// **参数解释**：引擎类型。 **约束限制**：不涉及。 **取值范围**：hbase、doris、starrocks、clickhouse。 **默认取值**：不涉及。
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);

    /// <summary>
    /// **参数解释**：引擎版本。 **约束限制**：不涉及。 **取值范围**：长度 1-64 个字符的版本号。 **默认取值**：不涉及。
    /// </summary>

    std::string getVersion() const;
    bool versionIsSet() const;
    void unsetversion();
    void setVersion(const std::string& value);


protected:
    std::string type_;
    bool typeIsSet_;
    std::string version_;
    bool versionIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ClusterDatastore_H_
