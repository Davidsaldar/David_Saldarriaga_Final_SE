#include <studio.h>
#include <string.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/spi_master.h"

#define PIN_NUM_MOSI 23
#define PIN_NUM_MISO 19
#define PIN_NUM_CLK 18
#define PIN_NUM_CS 5

void spi_bus_init(void){
    spi_bus_config_t buscfg = {
        .mosi_io_num = PIN_NUM_MOSI,
        .miso_io_num = -1,
        .sclk_io_num = PIN_NUM_CLK,
        .quadwp_io_num = -1,
        .quadhd_io_num = -1
    };

    spi_device_interface_config_t devcfg = {
        .clock_speed_hz = 1000000,
        .mode = 0,
        .spics_io_num = PIN_CS,
        .queue_size = 1
    };

    spi_bus_initialize(SPI2_HOST, &buscfg, SPI_DMA_CH_AUTO);
    spi_bus_add_device(SPI2_HOST, &devcfg, &spi);
}

void mcp4132_write_register(uint8_t reg, uint8_t data){
    uint_t tx_buffer[2] = {reg, data};

    spi_transaction_t trans = {
        .length = 16,
        .tx_buffer = tx_buffer
    }:

    spi_device_transmit(spi, &trans);
}

void mcp4132_read_register(uint8_t adress, uint8_t data){
    uint_t rx_data[2] = {adress, data};

    spi_transaction_t trans = {
        .length = 16,
        .rx_data = tx_data
    };
}

void mcp4132_set_wiper(volatile int N){

    if(N<0 && N>128){
        mcp4132_write_register()
    } else {
        return void;
    }
}

void mcp4132_set_cutoff_frequency(int freq){
    N = (freq/(2pi * 10**-9) -75) * 128/10000;
    return N;
}

void  app_main(void{
    
})