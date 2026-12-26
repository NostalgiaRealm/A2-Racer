
/* ==== evalflags_ @ 0042d2d2 ==== 
 * signature: char * __watcall evalflags_(undefined4 param_1, int param_2)
 * body: 0042d2d2-0042d330
 */

char * __watcall evalflags_(char *param_1,int param_2)

{
  char cVar1;
  
  *(undefined1 *)(param_2 + 0x14) = 0;
  do {
    cVar1 = *param_1;
    if (cVar1 == '-') {
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 8;
    }
    else if (cVar1 == '#') {
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 1;
    }
    else if (cVar1 == '+') {
      *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) & 0xfd | 4;
    }
    else if (cVar1 == ' ') {
      if ((*(byte *)(param_2 + 0x14) & 4) == 0) {
        *(byte *)(param_2 + 0x14) = *(byte *)(param_2 + 0x14) | 2;
      }
    }
    else {
      if (cVar1 != '0') {
        return param_1;
      }
      *(undefined1 *)(param_2 + 0x16) = 0x30;
    }
    param_1 = param_1 + 1;
  } while( true );
}


