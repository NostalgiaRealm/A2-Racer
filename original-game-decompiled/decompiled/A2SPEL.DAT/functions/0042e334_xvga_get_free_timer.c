
/* ==== xvga_get_free_timer @ 0042e334 ==== 
 * signature: undefined8 __watcall xvga_get_free_timer(undefined8 * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042e334-0042e39b
 */

undefined8 * __watcall
xvga_get_free_timer(undefined8 *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  int *piVar1;
  byte *in_ECX;
  int iVar2;
  undefined8 *puVar3;
  
  if (DAT_00480eb0 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(__return_storage_ptr__,param_1,param_2,in_ECX);
  }
  puVar3 = (undefined8 *)0x0;
  iVar2 = 0;
  while( true ) {
    if (DAT_00480eac * 0xc <= iVar2) {
      return (undefined8 *)0xffffffff;
    }
    piVar1 = (int *)(DAT_00480ea8 + iVar2);
    if (((*piVar1 == -1) && (piVar1[1] == -1)) && (piVar1[2] == 0)) break;
    iVar2 = iVar2 + 0xc;
    puVar3 = (undefined8 *)((int)puVar3 + 1);
  }
  return puVar3;
}


