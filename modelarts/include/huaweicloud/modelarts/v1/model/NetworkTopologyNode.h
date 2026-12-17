
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkTopologyNode_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkTopologyNode_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <huaweicloud/modelarts/v1/model/NetworkTopologyNode.h>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 资源池网络拓扑节点信息。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  NetworkTopologyNode
    : public ModelBase
{
public:
    NetworkTopologyNode();
    virtual ~NetworkTopologyNode();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// NetworkTopologyNode members

    /// <summary>
    /// 拓扑层级类型,可扩展。当前取值如下： - roce：参数面网络 - superpod：超平面网络 - rack：机柜（仅A5机型存在）
    /// </summary>

    std::string getType() const;
    bool typeIsSet() const;
    void unsettype();
    void setType(const std::string& value);

    /// <summary>
    /// 该层级下所有节点总数。
    /// </summary>

    int32_t getCount() const;
    bool countIsSet() const;
    void unsetcount();
    void setCount(int32_t value);

    /// <summary>
    /// 该层级下可用节点数（状态为Available且非HA冗余的节点）。
    /// </summary>

    int32_t getAvailableCount() const;
    bool availableCountIsSet() const;
    void unsetavailableCount();
    void setAvailableCount(int32_t value);

    /// <summary>
    /// 资源规格名称。
    /// </summary>

    std::string getResourceflavor() const;
    bool resourceflavorIsSet() const;
    void unsetresourceflavor();
    void setResourceflavor(const std::string& value);

    /// <summary>
    /// 对应的节点标签键。
    /// </summary>

    std::string getLabelkey() const;
    bool labelkeyIsSet() const;
    void unsetlabelkey();
    void setLabelkey(const std::string& value);

    /// <summary>
    /// 对应的节点标签值。
    /// </summary>

    std::string getLabelvalue() const;
    bool labelvalueIsSet() const;
    void unsetlabelvalue();
    void setLabelvalue(const std::string& value);

    /// <summary>
    /// 子拓扑节点列表。
    /// </summary>

    std::vector<NetworkTopologyNode>& getSubs();
    bool subsIsSet() const;
    void unsetsubs();
    void setSubs(const std::vector<NetworkTopologyNode>& value);


protected:
    std::string type_;
    bool typeIsSet_;
    int32_t count_;
    bool countIsSet_;
    int32_t availableCount_;
    bool availableCountIsSet_;
    std::string resourceflavor_;
    bool resourceflavorIsSet_;
    std::string labelkey_;
    bool labelkeyIsSet_;
    std::string labelvalue_;
    bool labelvalueIsSet_;
    std::vector<NetworkTopologyNode>* subs_;
    bool subsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_NetworkTopologyNode_H_
