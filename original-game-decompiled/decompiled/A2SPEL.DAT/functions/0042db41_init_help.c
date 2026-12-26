
/* ==== init_help @ 0042db41 ==== 
 * signature: undefined __watcall init_help(undefined4 param_1)
 * body: 0042db41-0042dc5b
 */

void __watcall init_help(undefined4 param_1)

{
  uint uVar1;
  longlong *__return_storage_ptr__;
  undefined2 *puVar2;
  uint uVar3;
  byte *extraout_ECX;
  byte *pbVar4;
  undefined2 *puVar5;
  undefined4 extraout_EDX;
  uint *puVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 uVar9;
  undefined1 *puStack_30;
  uint local_2c;
  uint local_28;
  
  puVar6 = &local_2c;
  puStack_30 = (undefined1 *)0x42db56;
  DAT_00480d8c = (int *)create_surface(8,8);
  if (DAT_00476130 == 0) {
    local_28 = 0xff;
    local_2c = 0xff;
  }
  else if (DAT_00476130 == 1) {
    puStack_30 = (undefined1 *)0x42dbc7;
    local_2c = translate_pixel(0xff,8);
    local_28 = local_2c;
  }
  puStack_30 = (undefined1 *)&local_2c;
  uVar9 = (**(code **)(*DAT_00480d8c + 0x74))(DAT_00480d8c,8);
  if ((undefined8 *)uVar9 == (undefined8 *)0x0) {
    puVar2 = (undefined2 *)get_surface_ptr_4(DAT_00480d8c,&puStack_30);
    local_2c = 0;
    local_28 = 8;
    do {
      uVar1 = local_28;
      iVar7 = local_2c << 3;
      puVar5 = puVar2;
      puVar8 = puVar2;
      do {
        if (DAT_00476130 == 0) {
          *(undefined *)puVar5 = (&DAT_004597e4)[iVar7];
          puVar5 = (undefined2 *)((int)puVar5 + 1);
        }
        else if (DAT_00476130 == 1) {
          uVar3 = translate_pixel((uint)(byte)(&DAT_004597e4)[iVar7],8);
          *puVar8 = (short)uVar3;
          puVar8 = puVar8 + 1;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != uVar1);
      local_28 = local_28 + 8;
      local_2c = local_2c + 1;
      puVar2 = (undefined2 *)((int)puVar2 + (int)puStack_30);
    } while ((int)local_2c < 8);
    reset_surface_ptr_2();
    return;
  }
  pbVar4 = extraout_ECX;
  __return_storage_ptr__ =
       dd_error_string((undefined8 *)uVar9,(int)((ulonglong)uVar9 >> 0x20),&local_2c);
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,extraout_EDX,(uint)puVar6,pbVar4);
}


