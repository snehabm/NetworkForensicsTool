#include "Server.h"
#include "PacketAnalyzer.h"
#include "PacketGenerator.h"
#include <iostream>
#include <string>
#include <thread>
#include <chrono>
#include <ctime>

Server::Server() : packetGenerator(), packetAnalyzer() {}

void Server::receivePackets() {
    for (int i = 0; i < 20; ++i) { 
        // Generate a packet
        std::string packetData = packetGenerator.generatePacket();
        int packetSize = static_cast<int>(packetData.size());
        
        
        std::time_t now = std::time(nullptr);
        std::string timestamp = std::ctime(&now);
        timestamp.pop_back(); 

        
        packetAnalyzer.analyzePacket(packetData, packetSize, timestamp);

        
        std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    }
}
