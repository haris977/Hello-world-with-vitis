#include "bram.h"
#include "xil_printf.h"
#include "bram.h"
#define BRAM_DEPTH 8192

void brum(uint32_t baseaddress){
    xil_printf("Started writing in BRAM of Address : %08X\n",baseaddress);
    Writer(BRAM_DEPTH,baseaddress);
    uint32_t errorNumber = Reader(BRAM_DEPTH,baseaddress);   
    if (errorNumber==0){
        xil_printf("there are no errors :❤️ \n");
    }
    xil_printf("we got some error the error CNT are : %u \n",errorNumber);
}