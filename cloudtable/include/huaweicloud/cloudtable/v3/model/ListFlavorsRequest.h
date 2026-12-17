
#ifndef HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListFlavorsRequest_H_
#define HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListFlavorsRequest_H_


#include <huaweicloud/cloudtable/v3/CloudTableExport.h>

#include <huaweicloud/core/utils/ModelBase.h>
#include <huaweicloud/core/utils/Utils.h>
#include <huaweicloud/core/http/HttpResponse.h>

#include <string>

namespace HuaweiCloud {
namespace Sdk {
namespace Cloudtable {
namespace V3 {
namespace Model {

using namespace HuaweiCloud::Sdk::Core::Utils;
using namespace HuaweiCloud::Sdk::Core::Http;
/// <summary>
/// Request Object
/// </summary>
class HUAWEICLOUD_CLOUDTABLE_V3_EXPORT  ListFlavorsRequest
    : public ModelBase
{
public:
    ListFlavorsRequest();
    virtual ~ListFlavorsRequest();

    /////////////////////////////////////////////
    /// ModelBase overrides

    void validate() override;
    web::json::value toJson() const override;
    bool fromJson(const web::json::value& json) override;
    /////////////////////////////////////////////
    /// ListFlavorsRequest members

    /// <summary>
    /// **参数解释**：语言类型。 **约束限制**：不涉及。 **取值范围**：zh-cn、en-us。 **默认取值**：en-us。
    /// </summary>

    std::string getXLanguage() const;
    bool xLanguageIsSet() const;
    void unsetxLanguage();
    void setXLanguage(const std::string& value);

    /// <summary>
    /// **参数解释**：引擎类型。 **约束限制**：可选。不传时返回全部引擎、全部版本的规格。 **取值范围**：hbase、doris、starrocks、clickhouse。 **默认取值**：不涉及。
    /// </summary>

    std::string getDatastoreType() const;
    bool datastoreTypeIsSet() const;
    void unsetdatastoreType();
    void setDatastoreType(const std::string& value);

    /// <summary>
    /// **参数解释**：引擎版本号。 **约束限制**：可选。不传时返回该引擎全部版本下的规格。 **取值范围**：长度 1-64 个字符，取值来自规格查询响应中的 datastore.version。 **默认取值**：不涉及。
    /// </summary>

    std::string getDatastoreVersion() const;
    bool datastoreVersionIsSet() const;
    void unsetdatastoreVersion();
    void setDatastoreVersion(const std::string& value);


protected:
    std::string xLanguage_;
    bool xLanguageIsSet_;
    std::string datastoreType_;
    bool datastoreTypeIsSet_;
    std::string datastoreVersion_;
    bool datastoreVersionIsSet_;

#ifdef RTTR_FLAG
    RTTR_ENABLE()
public:
    ListFlavorsRequest& dereference_from_shared_ptr(std::shared_ptr<ListFlavorsRequest> ptr) {
        return *ptr;
    }
#endif
};


}
}
}
}
}

#endif // HUAWEICLOUD_SDK_CLOUDTABLE_V3_MODEL_ListFlavorsRequest_H_
