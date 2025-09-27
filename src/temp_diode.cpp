#include "temp_diode.h"

temp_diode::temp_diode(
        uint8_t adc_resulution,
        int32_t adc_vdd_in_mv,
        int32_t ref_temp,
        uint32_t ref_adc)
{
    _adc_resulution = adc_resulution;
    _adc_vdd = adc_vdd_in_mv;
    _ref_temp = ref_temp;
    _ref_adc = ref_adc;
}
int32_t temp_diode::get_temperature(uint32_t adc_read)
{
    uint32_t adc_voltage_now;
    adc_voltage_now = (adc_read * _adc_vdd) / (1 << _adc_resulution);
    return _ref_temp + ((_ref_adc - adc_voltage_now) / 2);
}