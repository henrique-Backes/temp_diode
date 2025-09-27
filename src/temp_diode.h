#ifndef TEMP_DIODE_H
#define TEMP_DIODE_H

#include <stdint.h>

class temp_diode {
public:
    temp_diode(
        uint8_t adc_resulution = 12,
        int32_t adc_vdd_in_mv = 3300,
        int32_t ref_temp = 20,
        uint32_t ref_adc = 0
    );

    int32_t get_temperature(uint32_t adc_read);

private:
    uint8_t _adc_resulution;
    int32_t _adc_vdd;
    int32_t _ref_temp;
    uint32_t _ref_adc;
};

#endif