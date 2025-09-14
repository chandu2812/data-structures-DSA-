#include "dynamic_array.h"

void print_all_data(const DynamicDataArray* arr) {
    printf("--- Stored IoT Data ---\n");
    for (int i = 0; i < arr->size; ++i) {
        printf("ID: %d, Time: %ld, Temp: %.1f C, Humidity: %.1f %%\n",
                arr->data[i].deviceId,
                arr->data[i].timestamp,
                arr->data[i].temperature,
                arr->data[i].humidity);
    }
    printf("-----------------------\n");
}

float get_average_temperature(const DynamicDataArray* arr) {
    if (arr->size == 0) {
        return 0.0f;
    }

    float sum = 0.0f;
    for (int i = 0; i < arr->size; ++i) {
        sum += arr->data[i].temperature;
    }
    
    return sum / arr->size;
}

void find_high_temp_alerts(const DynamicDataArray* arr, float threshold) {
    printf("--- High Temperature Alerts (Threshold: > %.1f C) ---\n", threshold);
    int found = 0;
    
    for (int i = 0; i < arr->size; ++i) {
        if (arr->data[i].temperature > threshold) {
            printf("ALERT! Device ID %d reported high temp: %.1f C\n",
                    arr->data[i].deviceId,
                    arr->data[i].temperature);
            found = 1;
        }
    }
    
    if (!found) {
        printf("No high temperature readings found.\n");
    }
    printf("----------------------------------------------------\n");
}