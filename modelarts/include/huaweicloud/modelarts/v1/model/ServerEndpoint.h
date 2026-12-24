
#ifndef HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ServerEndpoint_H_
#define HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ServerEndpoint_H_


#include <huaweicloud/modelarts/v1/ModelArtsExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <map>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Modelarts {
namespace V1 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 通过SSH远程接入Lite Server实例时需要的相关配置。
/// </summary>
class HUAWEICLOUD_MODELARTS_V1_EXPORT  ServerEndpoint
    : public ModelBase
{
public:
    ServerEndpoint();
    virtual ~ServerEndpoint();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ServerEndpoint members

    /// <summary>
    /// **参数解释**：访问Lite Server的途径。 **取值范围**：枚举类型，取值如下： - SSH：可以通过SSH协议远程连接Lite Server。
    /// </summary>

    std::string getService() const;
    bool serviceIsSet() const;
    void unsetservice();
    void setService(const std::string& value);

    /// <summary>
    /// **参数解释**：实例的访问URI，格式为私有IP地址。 **取值范围**：不涉及。
    /// </summary>

    std::string getUri() const;
    bool uriIsSet() const;
    void unseturi();
    void setUri(const std::string& value);

    /// <summary>
    /// **参数解释**：SSH密钥对名称列表，允许设置多个密钥对实现同时对SSH实例的访问。 **取值范围**：不涉及。
    /// </summary>

    std::vector<std::string>& getKeyPairNames();
    bool keyPairNamesIsSet() const;
    void unsetkeyPairNames();
    void setKeyPairNames(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释**：通过应用专属URL直接打开应用进入远程开发模式 **取值范围**：不涉及。
    /// </summary>

    std::map<std::string, std::string>& getExtensions();
    bool extensionsIsSet() const;
    void unsetextensions();
    void setExtensions(const std::map<std::string, std::string>& value);


protected:
    std::string service_;
    bool serviceIsSet_;
    std::string uri_;
    bool uriIsSet_;
    std::vector<std::string> keyPairNames_;
    bool keyPairNamesIsSet_;
    std::map<std::string, std::string> extensions_;
    bool extensionsIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_MODELARTS_V1_MODEL_ServerEndpoint_H_
