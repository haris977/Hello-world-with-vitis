#include "xil_io.h"
#include <stdio.h>
#include "xil_printf.h"
#include "platform.h"
#include "bram.h"
#include "xparameters.h"
int main(){
    init_platform();
    xil_printf("this is my first BRAM of address: %08X\n",XPAR_AXI_BRAM_CTRL_1_BASEADDR);
    brum(XPAR_AXI_BRAM_CTRL_1_BASEADDR);
    xil_printf("this is my second BRAM of address: %08X\n",XPAR_AXI_BRAM_CTRL_0_BASEADDR);
    brum(XPAR_AXI_BRAM_CTRL_0_BASEADDR);
    cleanup_platform();
    return 0;
}