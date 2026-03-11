//Observer Interface 

#include <string>
#include <iostream>

class IDeviceClaimsObserver{
    virtual ~IDeviceClaimsObserver () = default;
    virtual void onClaimsUpdated(const std::string &token,const std::string &deviceId ) = 0;
};