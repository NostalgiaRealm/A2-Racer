
/* ==== set_sprite_image @ 0042a20a ==== 
 * signature: undefined __watcall set_sprite_image(undefined4 param_1, uint param_2)
 * body: 0042a20a-0042a267
 */

void __watcall set_sprite_image(longlong *param_1,uint param_2)

{
  byte *in_ECX;
  
  if (((int)param_1 < 0) || (DAT_00477104 <= (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
  }
  if ((-1 < (int)param_2) && ((int)param_2 < DAT_0045978c)) {
    *(uint *)(DAT_00477100 + 0x10 + (int)param_1 * 0x18) = param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(param_1,param_2,(uint)param_1,in_ECX);
}


