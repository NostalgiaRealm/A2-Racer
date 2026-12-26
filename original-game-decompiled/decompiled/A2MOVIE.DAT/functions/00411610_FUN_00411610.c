
/* ==== FUN_00411610 @ 00411610 ==== 
 * signature: undefined __watcall FUN_00411610(uint param_1, int param_2, short * param_3)
 * body: 00411610-004116d6;004116d8-00411762;004117a2-004117de
 */

void __watcall FUN_00411610(uint param_1,int param_2,short *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar4;
  undefined1 uStack00000004;
  int in_stack_00000008;
  short *in_stack_0000000c;
  byte bVar3;
  
  if (DAT_0043ede8 == 0) {
    FUN_00408230((char *)0x0);
  }
  bVar2 = (byte)DAT_0043ee28;
  bVar3 = (byte)DAT_0043ee2c;
  if (in_stack_00000008 == 8) {
    if (DAT_0042ec84 == (char *)0x8) {
      *(undefined1 *)in_stack_0000000c = uStack00000004;
      return;
    }
    if (DAT_0042ec84 == (char *)0x10) {
      *in_stack_0000000c =
           ((ushort)(*(byte *)(DAT_0043ee7c + _uStack00000004 * 4) >> ((byte)DAT_0043ee18 & 0x1f))
           << ((byte)DAT_0043ee24 & 0x1f)) +
           ((ushort)(*(byte *)(DAT_0043ee7c + 2 + _uStack00000004 * 4) >>
                    ((byte)DAT_0043ee20 & 0x1f)) << (bVar3 & 0x1f)) +
           ((ushort)(*(byte *)(DAT_0043ee7c + 1 + _uStack00000004 * 4) >>
                    ((byte)DAT_0043ee1c & 0x1f)) << (bVar2 & 0x1f));
      return;
    }
    if (DAT_0042ec84 == (char *)0x18) {
      *(undefined1 *)(in_stack_0000000c + 1) = *(undefined1 *)(DAT_0043ee7c + _uStack00000004 * 4);
      *(undefined1 *)((int)in_stack_0000000c + 1) =
           *(undefined1 *)(DAT_0043ee7c + 1 + _uStack00000004 * 4);
      *(undefined1 *)in_stack_0000000c = *(undefined1 *)(DAT_0043ee7c + 2 + _uStack00000004 * 4);
    }
  }
  else if (in_stack_00000008 == 0x10) {
    if (DAT_0042ec84 == (char *)0x8) {
      FUN_00408230((char *)0x8);
      return;
    }
    if (DAT_0042ec84 == (char *)0x10) {
      *in_stack_0000000c = _uStack00000004;
      return;
    }
    if (DAT_0042ec84 == (char *)0x18) {
      uVar1 = _uStack00000004 & DAT_0043ee10;
      uVar4 = _uStack00000004 & DAT_0043ee14;
      *(char *)(in_stack_0000000c + 1) =
           (char)((int)(_uStack00000004 & DAT_0043ee0c) >> ((byte)DAT_0043ee24 & 0x1f)) <<
           ((byte)DAT_0043ee18 & 0x1f);
      *(char *)((int)in_stack_0000000c + 1) =
           (char)((int)uVar1 >> (bVar2 & 0x1f)) << ((byte)DAT_0043ee1c & 0x1f);
      *(char *)in_stack_0000000c =
           (char)((int)uVar4 >> (bVar3 & 0x1f)) << ((byte)DAT_0043ee20 & 0x1f);
      return;
    }
  }
  else if (in_stack_00000008 == 0x18) {
    if (DAT_0042ec84 == (char *)0x10) {
      uVar1 = FUN_00411310(_uStack00000004);
      *in_stack_0000000c = (short)uVar1;
      return;
    }
    FUN_00408230(DAT_0042ec84);
    return;
  }
  return;
}


