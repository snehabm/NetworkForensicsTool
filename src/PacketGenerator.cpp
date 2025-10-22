#include "PacketGenerator.h"
#include <cstdlib>
#include <ctime>
#include <string>

PacketGenerator::PacketGenerator() {
    
}

std::string PacketGenerator::generatePacket() {
    // Randomly decide if the packet is normal or malicious
    bool isMalicious = std::rand() % 5 == 0; 
    std::string packetData;

    if (isMalicious) {
        packetData = "Connection " + std::to_string(std::rand() % 100) + ": malicious attack data";
    } else {
        packetData = "Connection " + std::to_string(std::rand() % 100) + ": normal packet data";
    }

    return packetData;
}
