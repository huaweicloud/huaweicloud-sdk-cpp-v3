
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceFlavorLabel_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceFlavorLabel_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 资源规格的标签信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ResourceFlavorLabel
    : public ModelBase
{
public:
    ResourceFlavorLabel();
    virtual ~ResourceFlavorLabel();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ResourceFlavorLabel members

    /// <summary>
    /// **参数解释**：资源规格支持作业类型，以“.”分割。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsScope() const;
    bool osModelartsScopeIsSet() const;
    void unsetosModelartsScope();
    void setOsModelartsScope(const std::string& value);

    /// <summary>
    /// **参数解释**：裸金属规格标志。true表示该规格是裸金属规格。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsFlavorBaremetal() const;
    bool osModelartsFlavorBaremetalIsSet() const;
    void unsetosModelartsFlavorBaremetal();
    void setOsModelartsFlavorBaremetal(const std::string& value);

    /// <summary>
    /// **参数解释**：是否含有本地盘标志。true表示该规格含有本地盘。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsFlavorLocaldisk() const;
    bool osModelartsFlavorLocaldiskIsSet() const;
    void unsetosModelartsFlavorLocaldisk();
    void setOsModelartsFlavorLocaldisk(const std::string& value);

    /// <summary>
    /// **参数解释**：资源所属region。 **约束限制**：不涉及。 **取值范围**：不涉及。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsRegion() const;
    bool osModelartsRegionIsSet() const;
    void unsetosModelartsRegion();
    void setOsModelartsRegion(const std::string& value);

    /// <summary>
    /// **参数解释**：该资源规格创建的节点间支持的跨参数面方案。 **约束限制**：不涉及。 **取值范围**：可选值如下： - tongtu：启用通途（SoftUB）协议实现跨物理集群之间的参数面数据传输。 **默认取值**：不涉及。
    /// </summary>

    std::string getOsModelartsFlavorXParameterPlane() const;
    bool osModelartsFlavorXParameterPlaneIsSet() const;
    void unsetosModelartsFlavorXParameterPlane();
    void setOsModelartsFlavorXParameterPlane(const std::string& value);


protected:
    std::string osModelartsScope_;
    bool osModelartsScopeIsSet_;
    std::string osModelartsFlavorBaremetal_;
    bool osModelartsFlavorBaremetalIsSet_;
    std::string osModelartsFlavorLocaldisk_;
    bool osModelartsFlavorLocaldiskIsSet_;
    std::string osModelartsRegion_;
    bool osModelartsRegionIsSet_;
    std::string osModelartsFlavorXParameterPlane_;
    bool osModelartsFlavorXParameterPlaneIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ResourceFlavorLabel_H_
