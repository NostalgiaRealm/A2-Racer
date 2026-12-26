
/* ==== _blt_sprite @ 00439764 ==== 
 * signature: undefined8 __watcall _blt_sprite(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2, int param_3, char * param_4, int param_5, int param_6, int param_7, int param_8, int param_9, int param_10)
 * body: 00439764-004397be
 */

undefined8 * __watcall
_blt_sprite(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2,int param_3,
           char *param_4,int param_5,int param_6,int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  char *pcVar2;
  int in_stack_00000020;
  
  if (param_8 != 0) {
    pcVar2 = param_4 + param_7 * in_stack_00000020 + param_6;
    iVar1 = param_8;
    do {
      do {
        if (*(char *)param_5 != -1) {
          *pcVar2 = *(char *)param_5;
        }
        param_5 = param_5 + 1;
        pcVar2 = pcVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (0 < iVar1);
      pcVar2 = pcVar2 + (in_stack_00000020 - param_8);
      param_5 = param_5 + param_10;
      param_9 = param_9 + -1;
      iVar1 = param_8;
    } while (0 < param_9);
  }
  return __return_storage_ptr__;
}


