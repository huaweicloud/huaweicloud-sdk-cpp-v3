
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DatastoreFlavors_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DatastoreFlavors_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/cloudtable/v3/model/InstanceTypeFlavorGroup.h>
#include <huaweicloud/cloudtable/v3/model/ClusterDatastore.h>
#include <vector>
#include <huaweicloud/cloudtable/v3/model/FeatureSpec.h>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 某一个引擎版本下的规格与特性信息。
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  DatastoreFlavors
    : public ModelBase
{
public:
    DatastoreFlavors();
    virtual ~DatastoreFlavors();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// DatastoreFlavors members

    /// <summary>
    /// 
    /// </summary>

    ClusterDatastore getDatastore() const;
    bool datastoreIsSet() const;
    void unsetdatastore();
    void setDatastore(const ClusterDatastore& value);

    /// <summary>
    /// **参数解释**：该引擎版本支持的 feature_map 键及其取值规则。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-64。 **默认取值**：不涉及，无特性配置时返回空数组。
    /// </summary>

    std::vector<FeatureSpec>& getSupportedFeatures();
    bool supportedFeaturesIsSet() const;
    void unsetsupportedFeatures();
    void setSupportedFeatures(const std::vector<FeatureSpec>& value);

    /// <summary>
    /// **参数解释**：按节点类型分组的规格列表。 **约束限制**：不涉及。 **取值范围**：数组元素个数 0-16。 **默认取值**：不涉及，无匹配规格时返回空数组。
    /// </summary>

    std::vector<InstanceTypeFlavorGroup>& getFlavorGroups();
    bool flavorGroupsIsSet() const;
    void unsetflavorGroups();
    void setFlavorGroups(const std::vector<InstanceTypeFlavorGroup>& value);


protected:
    ClusterDatastore datastore_;
    bool datastoreIsSet_;
    std::vector<FeatureSpec> supportedFeatures_;
    bool supportedFeaturesIsSet_;
    std::vector<InstanceTypeFlavorGroup> flavorGroups_;
    bool flavorGroupsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_DatastoreFlavors_H_
