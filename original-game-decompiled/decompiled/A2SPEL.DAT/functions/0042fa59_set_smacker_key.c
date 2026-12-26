
/* ==== set_smacker_key @ 0042fa59 ==== 
 * signature: longlong __watcall set_smacker_key(longlong * __return_storage_ptr__, undefined4 param_1, uint param_2)
 * body: 0042fa59-0042fa95;0042fa9b-0042faac
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042fa96-0042fa9a
 */

longlong * __watcall
set_smacker_key(longlong *__return_storage_ptr__,undefined4 param_1,uint param_2)

{
  longlong *plVar1;
  byte *in_ECX;
  undefined4 extraout_EDX;
  longlong *plVar2;
  
  plVar2 = __return_storage_ptr__;
  if ((__return_storage_ptr__ != (longlong *)0x0) && (__return_storage_ptr__ < (longlong *)0x3)) {
    plVar1 = get_free_smacker_key(__return_storage_ptr__,param_1,__return_storage_ptr__);
    if (plVar1 != (longlong *)0xffffffff) {
      (&DAT_00480f50)[(int)plVar1 * 2] = extraout_EDX;
      *(longlong **)(&DAT_00480f54 + (int)plVar1 * 8) = plVar2;
      return plVar1;
    }
    __return_storage_ptr__ = (longlong *)0xffffffff;
    param_1 = extraout_EDX;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,param_1,(uint)plVar2,in_ECX);
}


