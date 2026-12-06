#include <iostream>
#include "SCServo.h"

#define OLD_ID 1
#define NEW_ID 2

SMS_STS sm_st;

int main(int argc, char **argv)
{
    if(argc < 2){
        std::cout << "argc error! usage: " << argv[0] << " /dev/ttyACM2" << std::endl;
        return 1;
    }
    std::cout << "serial:" << argv[1] << std::endl;
    if(!sm_st.begin(1000000, argv[1])){
        std::cout << "Failed to init sms/sts motor!" << std::endl;
        return 1;
    }

    std::cout << "Unlocking EEPROM on ID " << OLD_ID << std::endl;
    sm_st.unLockEprom(OLD_ID);

    std::cout << "Writing new ID " << NEW_ID << std::endl;
    sm_st.writeByte(OLD_ID, SMS_STS_ID, NEW_ID);

    std::cout << "Locking EEPROM on ID " << NEW_ID << std::endl;
    sm_st.LockEprom(NEW_ID);

    int found = sm_st.Ping(NEW_ID);
    if(found == NEW_ID){
        std::cout << "OK: servo now answers as ID " << found << std::endl;
    }else{
        std::cout << "Check failed (expect ID:" << NEW_ID << ", not ID:" << found << ")" << std::endl;
    }

    sm_st.end();
    return found == NEW_ID ? 0 : 1;
}
