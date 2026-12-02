/*
Scan test: pings servo IDs 0-15 on the bus and reports which ones respond.
Usage: ./ScanID /dev/ttyUSB0
*/

#include <iostream>
#include <vector>
#include "SCServo.h"

SMS_STS sm_st;

int main(int argc, char **argv)
{
    if(argc < 2){
        std::cout << "argc error! Usage: " << argv[0] << " <serial port>" << std::endl;
        return 1;
    }
    std::cout << "serial:" << argv[1] << std::endl;
    if(!sm_st.begin(1000000, argv[1])){
        std::cout << "Failed to init sms/sts motor!" << std::endl;
        return 1;
    }

    std::vector<int> found;
    for(int id = 0; id <= 15; id++){
        std::cout << "Testing ID " << id << "... ";
        int result = sm_st.Ping(id);
        if(result != -1){
            std::cout << "RESPONDED" << std::endl;
            found.push_back(result);
        }else{
            std::cout << "no response" << std::endl;
        }
    }

    std::cout << std::endl;
    if(found.empty()){
        std::cout << "No servo found on IDs 0-15. Check wiring, power, baud rate, and serial port." << std::endl;
    }else{
        std::cout << "Working servo ID(s):";
        for(size_t i = 0; i < found.size(); i++){
            std::cout << " " << found[i];
        }
        std::cout << std::endl;
    }

    sm_st.end();
    return found.empty() ? 1 : 0;
}
