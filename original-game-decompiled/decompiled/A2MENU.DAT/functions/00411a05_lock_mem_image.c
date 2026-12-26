
/* ==== lock_mem_image @ 00411a05 ==== 
 * signature: longlong __watcall lock_mem_image(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 00411a05-00411a55
 */

longlong * __watcall
lock_mem_image(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  
  if ((-1 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < DAT_00435e8c)) {
    iVar3 = (int)__return_storage_ptr__ * 0x20;
    iVar2 = DAT_00438310 + iVar3;
    if (*(int *)(iVar2 + 0x18) == 2) {
      puVar1 = get_surface_ptr(*(undefined8 **)(iVar2 + 4),iVar2,iVar3);
      *(undefined8 **)(DAT_00438310 + iVar3) = puVar1;
    }
    return (longlong *)0x0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit((byte *)__return_storage_ptr__);
}


