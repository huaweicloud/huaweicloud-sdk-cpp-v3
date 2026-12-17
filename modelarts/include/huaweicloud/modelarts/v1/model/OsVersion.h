
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_OsVersion_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_OsVersion_H_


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
/// 
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  OsVersion
    : public ModelBase
{
public:
    OsVersion();
    virtual ~OsVersion();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// OsVersion members

    /// <summary>
    /// **参数解释**：系统镜像的名称。 **取值范围**：不涉及。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// **参数解释**：系统镜像的服务到期时间。 **取值范围**：不涉及。
    /// </summary>

    std::string getEndOfService() const;
    bool endOfServiceIsSet() const;
    void unsetendOfService();
    void setEndOfService(const std::string& value);


protected:
    std::string name_;
    bool nameIsSet_;
    std::string endOfService_;
    bool endOfServiceIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_OsVersion_H_
