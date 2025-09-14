#include "dynamic_array.h" 

int main() {
    srand(time(0));

    DynamicDataArray* dataHandler = create_array();

    printf("Simulating IoT Data Acquisition...\n");
g
    for (int i = 0; i < 5; ++i) {
        IoTDataPacket newPacket;
        newPacket.deviceId = (i % 2) + 1;
        newPacket.timestamp = time(0) + i;
        newPacket.temperature = 30.0f + (rand() % 150) / 10.0f;
        newPacket.humidity = 50.0f + (rand() % 25);

        printf("Receiving data from Device %d | Temp: %.1f C\n", newPacket.deviceId, newPacket.temperature);
        add_packet(dataHandler, newPacket);
    }

    printf("\n--- Data Processing Stage ---\n\n");

    print_all_data(dataHandler);
    float avgTemp = get_average_temperature(dataHandler);
    printf("Average Temperature of all readings: %.2f C\n\n", avgTemp);
    find_high_temp_alerts(dataHandler, 40.0f);

    free_array(dataHandler);

    return 0;
}

