
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_DeleteFrequencyControlRuleRequest_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_DeleteFrequencyControlRuleRequest_H_


#include <huaweicloud/aad/v2/AadExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Aad {
namespace V2 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Request Object
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  DeleteFrequencyControlRuleRequest
    : public ModelBase
{
public:
    DeleteFrequencyControlRuleRequest();
    virtual ~DeleteFrequencyControlRuleRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// DeleteFrequencyControlRuleRequest members

    /// <summary>
    /// 规则id。
    /// </summary>

    std::string getPolicyId() const;
    bool policyIdIsSet() const;
    void unsetpolicyId();
    void setPolicyId(const std::string& value);

    /// <summary>
    /// 域名。
    /// </summary>

    std::string getDomainName() const;
    bool domainNameIsSet() const;
    void unsetdomainName();
    void setDomainName(const std::string& value);

    /// <summary>
    /// 实例类型。 - 0：大陆。 - 1：海外。
    /// </summary>

    std::string getOverseasType() const;
    bool overseasTypeIsSet() const;
    void unsetoverseasType();
    void setOverseasType(const std::string& value);


protected:
    std::string policyId_;
    bool policyIdIsSet_;
    std::string domainName_;
    bool domainNameIsSet_;
    std::string overseasType_;
    bool overseasTypeIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    DeleteFrequencyControlRuleRequest& dereference_from_shared_ptr(std::shared_ptr<DeleteFrequencyControlRuleRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_DeleteFrequencyControlRuleRequest_H_
