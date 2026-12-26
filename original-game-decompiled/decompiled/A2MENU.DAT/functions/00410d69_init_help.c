
/* ==== init_help @ 00410d69 ==== 
 * signature: undefined __watcall init_help(undefined4 param_1)
 * body: 00410d69-00410dbb;00410dbf-00410e83
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00410dbc-00410dbe
 */

void __watcall init_help(undefined4 param_1)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined1 *puStack_30;
  uint local_2c;
  uint local_28;
  
  puStack_30 = (undefined1 *)0x410d7e;
  DAT_0043830c = (int *)create_surface(8,8);
  if (DAT_00442740 == 0) {
    local_28 = 0xff;
    local_2c = 0xff;
  }
  else if (DAT_00442740 == 1) {
    puStack_30 = (undefined1 *)0x410def;
    local_2c = translate_pixel(0xff,8);
    local_28 = local_2c;
  }
  puStack_30 = (undefined1 *)&local_2c;
  uVar8 = (**(code **)(*DAT_0043830c + 0x74))(DAT_0043830c,8);
  if ((undefined8 *)uVar8 == (undefined8 *)0x0) {
    puVar3 = (undefined2 *)get_surface_ptr_4(DAT_0043830c,&puStack_30);
    local_2c = 0;
    local_28 = 8;
    do {
      uVar1 = local_28;
      iVar6 = local_2c << 3;
      puVar5 = puVar3;
      puVar7 = puVar3;
      do {
        if (DAT_00442740 == 0) {
          *(undefined *)puVar5 = (&DAT_00435e10)[iVar6];
          puVar5 = (undefined2 *)((int)puVar5 + 1);
        }
        else if (DAT_00442740 == 1) {
          uVar4 = translate_pixel((uint)(byte)(&DAT_00435e10)[iVar6],8);
          *puVar7 = (short)uVar4;
          puVar7 = puVar7 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != uVar1);
      local_28 = local_28 + 8;
      local_2c = local_2c + 1;
      puVar3 = (undefined2 *)((int)puVar3 + (int)puStack_30);
    } while ((int)local_2c < 8);
    reset_surface_ptr_2();
    return;
  }
  pbVar2 = (byte *)dd_error_string((undefined8 *)uVar8,(int)((ulonglong)uVar8 >> 0x20),&local_2c);
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar2);
}


