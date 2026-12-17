
#ifndef HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateCnadAdvancedAlarmConfigResponse_H_
#define HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateCnadAdvancedAlarmConfigResponse_H_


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
/// Response Object
/// </summary>
class HUAWEICLOUD_AAD_V2_EXPORT  CreateCnadAdvancedAlarmConfigResponse
    : public ModelBase, public HttpResponse
{
public:
    CreateCnadAdvancedAlarmConfigResponse();
    virtual ~CreateCnadAdvancedAlarmConfigResponse();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// CreateCnadAdvancedAlarmConfigResponse members

    /// <summary>
    /// SMN的topic urn
    /// </summary>

    std::string getTopicUrn() const;
    bool topicUrnIsSet() const;
    void unsettopicUrn();
    void setTopicUrn(const std::string& value);


protected:
    std::string topicUrn_;
    bool topicUrnIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_AAD_V2_MODEL_CreateCnadAdvancedAlarmConfigResponse_H_
