
#ifndef HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_CreateUsersImpersonationBearerTokenResponse_H_
#define HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_CreateUsersImpersonationBearerTokenResponse_H_


#include <huaweicloud/codeartsrepo/v4/CodeArtsRepoExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Response Object
/// </summary>
class HUAWEICLOUD_CODEARTSREPO_V4_EXPORT  CreateUsersImpersonationBearerTokenResponse
    : public ModelBase, public HttpResponse
{
public:
    CreateUsersImpersonationBearerTokenResponse();
    virtual ~CreateUsersImpersonationBearerTokenResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateUsersImpersonationBearerTokenResponse members

    /// <summary>
    /// **参数解释：** 令牌id。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getId() const;
    bool idIsSet() const;
    void unsetid();
    void setId(const std::string& value);

    /// <summary>
    /// **参数解释：** 令牌名称。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// **参数解释：** 令牌是否失效。
    /// </summary>

    bool isRevoked() const;
    bool revokedIsSet() const;
    void unsetrevoked();
    void setRevoked(bool value);

    /// <summary>
    /// **参数解释：** 令牌创建时间。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getCreatedAt() const;
    bool createdAtIsSet() const;
    void unsetcreatedAt();
    void setCreatedAt(const std::string& value);

    /// <summary>
    /// **参数解释：** 令牌权限点。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getScopes() const;
    bool scopesIsSet() const;
    void unsetscopes();
    void setScopes(const std::string& value);

    /// <summary>
    /// **参数解释：** 令牌是否有效。
    /// </summary>

    bool isActive() const;
    bool activeIsSet() const;
    void unsetactive();
    void setActive(bool value);

    /// <summary>
    /// **参数解释：** 过期时间。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getExpiresAt() const;
    bool expiresAtIsSet() const;
    void unsetexpiresAt();
    void setExpiresAt(const std::string& value);

    /// <summary>
    /// **参数解释：** 是否为个人token。
    /// </summary>

    bool isImpersonation() const;
    bool impersonationIsSet() const;
    void unsetimpersonation();
    void setImpersonation(bool value);

    /// <summary>
    /// **参数解释：** 令牌。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getToken() const;
    bool tokenIsSet() const;
    void unsettoken();
    void setToken(const std::string& value);

    /// <summary>
    /// **参数解释：** 令牌描述。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);


protected:
    std::string id_;
    bool idIsSet_;
    std::string name_;
    bool nameIsSet_;
    bool revoked_;
    bool revokedIsSet_;
    std::string createdAt_;
    bool createdAtIsSet_;
    std::string scopes_;
    bool scopesIsSet_;
    bool active_;
    bool activeIsSet_;
    std::string expiresAt_;
    bool expiresAtIsSet_;
    bool impersonation_;
    bool impersonationIsSet_;
    std::string token_;
    bool tokenIsSet_;
    std::string description_;
    bool descriptionIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_CreateUsersImpersonationBearerTokenResponse_H_
