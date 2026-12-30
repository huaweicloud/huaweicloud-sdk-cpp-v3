
#ifndef HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_TokenParams_H_
#define HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_TokenParams_H_


#include <huaweicloud/codeartsrepo/v4/CodeArtsRepoExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>
#include <vector>

namespace HuaweiCloud {
namespace Sdk {
namespace Codeartsrepo {
namespace V4 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// 创建令牌参数
/// </summary>
class HUAWEICLOUD_CODEARTSREPO_V4_EXPORT  TokenParams
    : public ModelBase
{
public:
    TokenParams();
    virtual ~TokenParams();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// TokenParams members

    /// <summary>
    /// **参数解释：** 令牌名称。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getName() const;
    bool nameIsSet() const;
    void unsetname();
    void setName(const std::string& value);

    /// <summary>
    /// **参数解释：** 令牌有效时长，单位为秒，会从当前时间开始计算。 **取值范围：** [900s, 86400s]，如果不传时默认86400。
    /// </summary>

    int32_t getDuration() const;
    bool durationIsSet() const;
    void unsetduration();
    void setDuration(int32_t value);

    /// <summary>
    /// **参数解释：** 令牌权限点。 **取值范围：** [download, push]。不传该参数时会默认同时赋值download、push，且该参数当前只支持同时传download、push。
    /// </summary>

    std::vector<std::string>& getScopes();
    bool scopesIsSet() const;
    void unsetscopes();
    void setScopes(const std::vector<std::string>& value);

    /// <summary>
    /// **参数解释：** 令牌的描述。 **取值范围：** 字符串长度不少于1，不超过1000。
    /// </summary>

    std::string getDescription() const;
    bool descriptionIsSet() const;
    void unsetdescription();
    void setDescription(const std::string& value);


protected:
    std::string name_;
    bool nameIsSet_;
    int32_t duration_;
    bool durationIsSet_;
    std::vector<std::string> scopes_;
    bool scopesIsSet_;
    std::string description_;
    bool descriptionIsSet_;

};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CODEARTSREPO_V4_MODEL_TokenParams_H_
