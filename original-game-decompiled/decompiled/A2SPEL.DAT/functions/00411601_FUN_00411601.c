
/* ==== FUN_00411601 @ 00411601 ==== 
 * signature: undefined __watcall FUN_00411601(int param_1, int param_2)
 * body: 00411601-0041166a
 */

void __watcall FUN_00411601(int param_1,int param_2)

{
  int in_ECX;
  
  if (DAT_00458c28 == 0) {
    param_2 = *(uint *)(*(int *)(DAT_004770e8 + 0xe0) + 4 + param_1 * 8);
    in_ECX = 200;
    if (DAT_00458c20 != 0) {
      in_ECX = 0xa0;
    }
  }
  else if (DAT_00458c28 == 1) {
    in_ECX = 0x4b;
    param_2 = *(uint *)(*(int *)(DAT_004770e8 + 0xd4) + 4 + param_1 * 8);
  }
  set_mem_image(in_ECX,param_2,2);
  return;
}


