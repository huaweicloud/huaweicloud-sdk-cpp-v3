
#ifndef HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_ListUsersImpersonationBearerTokensResponse_H_
#define HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_ListUsersImpersonationBearerTokensResponse_H_


#include <huaweicloud/codeartsrepo/v4/CodeArtsRepoExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <huaweicloud/codeartsrepo/v4/model/ImpersonationToken.h>
#include <vector>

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
class HUAWEICLOUD_CODEARTSREPO_V4_EXPORT  ListUsersImpersonationBearerTokensResponse
    : public ModelBase, public HttpResponse
{
public:
    ListUsersImpersonationBearerTokensResponse();
    virtual ~ListUsersImpersonationBearerTokensResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListUsersImpersonationBearerTokensResponse members

    /// <summary>
    /// 
    /// </summary>

    std::vector<ImpersonationToken>& getBody();
    bool bodyIsSet() const;
    void unsetbody();
    void setBody(const std::vector<ImpersonationToken>& value);


protected:
    std::vector<ImpersonationToken> body_;
    bool bodyIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_ListUsersImpersonationBearerTokensResponse_H_
