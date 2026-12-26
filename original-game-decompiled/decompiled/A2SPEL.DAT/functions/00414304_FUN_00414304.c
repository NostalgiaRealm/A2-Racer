
/* ==== FUN_00414304 @ 00414304 ==== 
 * signature: undefined __watcall FUN_00414304(undefined4 param_1)
 * body: 00414304-00414331;00414335-00414517
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00414332-00414334
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __watcall FUN_00414304(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined8 *__return_storage_ptr__;
  byte *in_ECX;
  uint in_EDX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ushort *puVar3;
  int iStack_2c;
  ushort *puStack_28;
  int iStack_24;
  char acStack_20 [4];
  char acStack_1c [4];
  char acStack_18 [4];
  
  iVar2 = fopen_(in_EDX,&DAT_00446d34);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((longlong *)0x0,extraout_EDX,in_EDX,in_ECX);
  }
  _DAT_00475ae0 = 0x4d42;
  _DAT_00475ae6 = 0;
  _DAT_00475ae8 = 0;
  _DAT_00475aea = 0x36;
  _DAT_00475af0 = 0x28;
  _DAT_00475afc = 1;
  _DAT_00475af8 = DAT_004592e8;
  _DAT_00475b00 = 0;
  _DAT_00475b04 = 0;
  _DAT_00475b08 = 0;
  _DAT_00475b0c = 0;
  _DAT_00475ae2 = DAT_004592e4 * DAT_004592e8 * 3 + 0x36;
  _DAT_00475b10 = 0;
  _DAT_00475af4 = DAT_004592e4;
  _DAT_00475afe = 0x18;
  _DAT_00475b14 = 0;
  fwrite_((int *)&DAT_00475ae0,1);
  __return_storage_ptr__ = (undefined8 *)fwrite_((int *)&DAT_00475af0,1);
  get_xvga_pixel_format(__return_storage_ptr__,extraout_EDX_00);
  iVar2 = get_surface_ptr_4(DAT_00475f24,&iStack_24);
  puStack_28 = (ushort *)(iVar2 + (DAT_004592e8 + -1) * iStack_24);
  for (iStack_2c = 0; iStack_2c < DAT_004592e8; iStack_2c = iStack_2c + 1) {
    puVar3 = puStack_28;
    for (iVar2 = 0; iVar2 < DAT_004592e4; iVar2 = iVar2 + 1) {
      uVar1 = *puVar3;
      acStack_20[0] =
           (char)((int)(DAT_0047610c & uVar1) >> ((char)DAT_00476104 + (byte)_DAT_00476108 & 0x1f))
           << (DAT_00476118 & 0x1f);
      acStack_18[0] =
           (char)((int)(DAT_00476110 & uVar1) >> ((byte)_DAT_00476108 & 0x1f)) <<
           (DAT_0047611c & 0x1f);
      acStack_1c[0] = ((byte)DAT_00476114 & (byte)uVar1) << (DAT_00476120 & 0x1f);
      fwrite_((int *)acStack_1c,1);
      fwrite_((int *)acStack_18,1);
      puVar3 = puVar3 + 1;
      fwrite_((int *)acStack_20,1);
    }
    puStack_28 = (ushort *)((int)puStack_28 - iStack_24);
  }
  reset_surface_ptr_2();
  return;
}


