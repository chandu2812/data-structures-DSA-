#ifndef DYNAMIC_ARRAY_H
#define DYNAMIC_ARRAY_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
typedef struct {
    int deviceId;
    long timestamp;
    float temperature;
    float humidity;
} IoTDataPacket;
typedef struct {
    IoTDataPacket* data; 
    int size;            
    int capacity;        
} DynamicDataArray;

DynamicDataArray* create_array();
void add_packet(DynamicDataArray* arr, const IoTDataPacket packet);
void free_array(DynamicDataArray* arr);


void print_all_data(const DynamicDataArray* arr);
float get_average_temperature(const DynamicDataArray* arr);
void find_high_temp_alerts(const DynamicDataArray* arr, float threshold);

#endif 

