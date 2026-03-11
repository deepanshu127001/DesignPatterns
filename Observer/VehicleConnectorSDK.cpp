//Concrete Observer 
#include "interface/IDeviceClaimsObserver.hpp"

class VehicleConnector : public IDeviceClaimsObserver{
    public:
    void onClaimsUpdated(const std::string &tokenId, const std::string& deviceId){
        std::cout<<"VC claims Updated";
    }
};