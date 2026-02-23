#include "my_base_function.h"
#include "xil_io.h"
#include "xil_printf.h"
void Writer (uint32_t depth, uint32_t baseaddress){
    uint32_t cnt = 0;
    for (uint32_t i = 0;i<depth;i+=4){
        uint32_t store = (cnt<<24) | (cnt<<16) | (cnt<<8) | (cnt<<1);
        Xil_Out32(baseaddress+i,store);
        cnt++;
    }
}
uint32_t Reader(uint32_t depth, uint32_t baseaddress){
    uint32_t cnt = 0,errorcnt = 0;
    
    for (uint32_t i = 0;i<depth;i+=4){
        uint32_t store = (cnt<<24) | (cnt<<16) | (cnt<<8) | (cnt<<1);
        uint32_t getValue = Xil_In32(baseaddress+i);
        cnt++;
        if (store!=getValue){
            xil_printf("valueExpected %08X and the valueGet %08X \n",store,getValue);
            errorcnt++;
        }
        else{
            xil_printf("valueExpected %08X and the valueGet %08X \n",store,getValue);
        }
    }
    return errorcnt;
}