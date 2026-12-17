
#ifndef HUAWEICLOUD_SDK_RDS_V3_MODEL_AIApplicationListItem_H_
#define HUAWEICLOUD_SDK_RDS_V3_MODEL_AIApplicationListItem_H_


#include <huaweicloud/rds/v3/RdsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Rds {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 应用列表项（精简）。
/// </summary>
class HUAWEICLOUD_RDS_V3_EXPORT  AIApplicationListItem
    : public ModelBase
{
public:
    AIApplicationListItem();
    virtual ~AIApplicationListItem();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// AIApplicationListItem members

    /// <summary>
    /// 
    /// </summary>

    std::string getId() const;
    bool idIsSet() const;
    void unsetid();
    void setId(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// 部署模式。Single为单机，Ha为主备。
    /// </summary>

    std::string getMode() const;
    bool modeIsSet() const;
    void unsetmode();
    void setMode(const std::string& value);

    /// <summary>
    /// 
    /// </summary>

    std::string getStatus() const;
    bool statusIsSet() const;
    void unsetstatus();
    void setStatus(const std::string& value);

    /// <summary>
    /// 关联的PG实例ID。
    /// </summary>

    std::string getManagedInstanceId() const;
    bool managedInstanceIdIsSet() const;
    void unsetmanagedInstanceId();
    void setManagedInstanceId(const std::string& value);


protected:
    std::string id_;
    bool idIsSet_;
    std::string name_;
    bool nameIsSet_;
    std::string mode_;
    bool modeIsSet_;
    std::string status_;
    bool statusIsSet_;
    std::string managedInstanceId_;
    bool managedInstanceIdIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_RDS_V3_MODEL_AIApplicationListItem_H_
