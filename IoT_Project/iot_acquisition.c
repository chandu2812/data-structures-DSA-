#include "dynamic_array.h" 

static void resize(DynamicDataArray* arr) {

    int newCapacity = (arr->capacity == 0) ? 2 : arr->capacity * 2;
    printf("\n---> [SYSTEM] Array is full! Resizing from capacity %d to %d...\n\n", arr->capacity, newCapacity);


    IoTDataPacket* newData = (IoTDataPacket*)realloc(arr->data, newCapacity * sizeof(IoTDataPacket));
    
    if (newData == NULL) {
        fprintf(stderr, "Error: Memory reallocation failed! The program will exit.\n");
        exit(EXIT_FAILURE);
    }
    arr->data = newData;
    arr->capacity = newCapacity;
}
DynamicDataArray* create_array() {

    DynamicDataArray* arr = (DynamicDataArray*)malloc(sizeof(DynamicDataArray));
    if (arr == NULL) {
        fprintf(stderr, "Error: Failed to create array structure! The program will exit.\n");
        exit(EXIT_FAILURE);
    }
    arr->data = NULL; 
    arr->size = 0;
    arr->capacity = 0;
    
    return arr;
}
void add_packet(DynamicDataArray* arr, const IoTDataPacket packet) {
    if (arr->size == arr->capacity) {
        resize(arr);
    }
    
    arr->data[arr->size] = packet;
    
    arr->size++;
}
void free_array(DynamicDataArray* arr) {
    if (arr != NULL) {
        free(arr->data); 
        free(arr);       
    }
}

