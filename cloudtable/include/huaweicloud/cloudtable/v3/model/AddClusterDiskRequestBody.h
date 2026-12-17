
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_AddClusterDiskRequestBody_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_AddClusterDiskRequestBody_H_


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
/// **参数解释**：增加磁盘数量请求体。 **约束限制**：instance_type 与 disk_num 必填；不支持 disk_size。 **取值范围**：见各属性说明。 **默认取值**：不涉及。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  AddClusterDiskRequestBody
    : public ModelBase
{
public:
    AddClusterDiskRequestBody();
    virtual ~AddClusterDiskRequestBody();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// AddClusterDiskRequestBody members

    /// <summary>
    /// **参数解释**：增加磁盘的节点类型。 **约束限制**：必填；当前仅 StarRocks 集群支持增加磁盘，只能指定 backend。 **取值范围**：backend。 **默认取值**：不涉及。
    /// </summary>

    std::string getInstanceType() const;
    bool instanceTypeIsSet() const;
    void unsetinstanceType();
    void setInstanceType(const std::string& value);

    /// <summary>
    /// **参数解释**：增加后的磁盘总数。 **约束限制**：必填，必须大于当前磁盘数；单节点磁盘总数不超过 10 块，且新增磁盘数量不能超过账号云硬盘配额的可用量。 **取值范围**：1-10，实际取值受当前磁盘数与云硬盘配额约束。 **默认取值**：不涉及。
    /// </summary>

    int32_t getDiskNum() const;
    bool diskNumIsSet() const;
    void unsetdiskNum();
    void setDiskNum(int32_t value);


protected:
    std::string instanceType_;
    bool instanceTypeIsSet_;
    int32_t diskNum_;
    bool diskNumIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_AddClusterDiskRequestBody_H_
