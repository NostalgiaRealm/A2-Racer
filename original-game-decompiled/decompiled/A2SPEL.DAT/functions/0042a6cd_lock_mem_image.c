
/* ==== lock_mem_image @ 0042a6cd ==== 
 * signature: longlong __watcall lock_mem_image(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042a6cd-0042a71d
 */

longlong * __watcall
lock_mem_image(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  byte *in_ECX;
  int iVar2;
  int iVar3;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < DAT_0045978c)) {
    iVar3 = (int)__return_storage_ptr__ * 0x20;
    iVar2 = DAT_004770f0 + iVar3;
    if (*(int *)(iVar2 + 0x18) == 2) {
      puVar1 = get_surface_ptr(*(undefined8 **)(iVar2 + 4),iVar2,iVar3);
      *(undefined8 **)(DAT_004770f0 + iVar3) = puVar1;
    }
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,__return_storage_ptr__,param_2,in_ECX);
}


