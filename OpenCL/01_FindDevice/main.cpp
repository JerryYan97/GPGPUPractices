// OpenCL includes
#include <CL/cl.h>
#include <iostream>
#include <string>

int main()
{
    cl_int CL_err = CL_SUCCESS;
    cl_uint numPlatforms = 0;
    cl_device_id device_id;

    cl_platform_id platformIds[256] = {};
    CL_err = clGetPlatformIDs( 256, platformIds, &numPlatforms );

    if (CL_err == CL_SUCCESS && numPlatforms != 0)
    {
        std::cout << "Platform num: " << numPlatforms << std::endl;
    }
    else
    {
        std::cout << "Error Code: " << CL_err << std::endl;
        return 1;
    }

    char platformName[256] = {};
    CL_err = clGetPlatformInfo(platformIds[0], CL_PLATFORM_NAME, sizeof(platformName), platformName, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get platform Name!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Platform Name: " << platformName << std::endl;
    }

    char platformVendorName[256] = {};
    CL_err = clGetPlatformInfo(platformIds[0], CL_PLATFORM_VENDOR, sizeof(platformVendorName), platformVendorName, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get platform vendor Name!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Platform Vendor Name: " << platformVendorName << std::endl;
    }

    CL_err = clGetDeviceIDs(platformIds[0], CL_DEVICE_TYPE_GPU, 1, &device_id, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to create a device group!\n");
        return EXIT_FAILURE;
    }

    char deviceName[256] = {};
    CL_err = clGetDeviceInfo(device_id, CL_DEVICE_NAME, sizeof(deviceName), deviceName, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get device Name!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Device Name: " << deviceName << std::endl;
    }

    char deviceVendor[256] = {};
    CL_err = clGetDeviceInfo(device_id, CL_DEVICE_VENDOR, sizeof(deviceVendor), deviceVendor, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get device vendor Name!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Device Vendor: " << deviceVendor << std::endl;
    }

    char vendorDriverVersion[256] = {};
    CL_err = clGetDeviceInfo(device_id, CL_DRIVER_VERSION, sizeof(vendorDriverVersion), vendorDriverVersion, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get vendor driver version!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Vendor Driver Version: " << vendorDriverVersion << std::endl;
    }

    char deviceProfile[256] = {};
    CL_err = clGetDeviceInfo(device_id, CL_DRIVER_VERSION, sizeof(deviceProfile), deviceProfile, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get device profile!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Device profile: " << deviceProfile << std::endl;
    }

    char deviceVersion[256] = {};
    CL_err = clGetDeviceInfo(device_id, CL_DRIVER_VERSION, sizeof(deviceVersion), deviceVersion, NULL);
    if (CL_err != CL_SUCCESS) {
        printf("Error: Failed to get device version!\n");
        return EXIT_FAILURE;
    }
    else {
        std::cout << "Device version: " << deviceVersion << std::endl;
    }

    return 0;
}