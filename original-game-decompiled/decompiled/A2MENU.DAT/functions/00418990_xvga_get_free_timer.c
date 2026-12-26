
/* ==== xvga_get_free_timer @ 00418990 ==== 
 * signature: undefined8 __watcall xvga_get_free_timer(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 00418990-004189f7
 */

undefined8 * __watcall
xvga_get_free_timer(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if (DAT_004426d8 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)__return_storage_ptr__);
  }
  puVar3 = (undefined8 *)0x0;
  iVar2 = 0;
  while( true ) {
    if (DAT_004426d4 * 0xc <= iVar2) {
      return (undefined8 *)0xffffffff;
    }
    piVar1 = (int *)(DAT_004426d0 + iVar2);
    if (((*piVar1 == -1) && (piVar1[1] == -1)) && (piVar1[2] == 0)) break;
    iVar2 = iVar2 + 0xc;
    puVar3 = (undefined8 *)((int)puVar3 + 1);
  }
  return puVar3;
}


