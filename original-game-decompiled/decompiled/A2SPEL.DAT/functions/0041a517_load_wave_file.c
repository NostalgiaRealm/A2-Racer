
/* ==== load_wave_file @ 0041a517 ==== 
 * signature: undefined4 __watcall load_wave_file(undefined4 param_1, int param_2)
 * body: 0041a517-0041a683
 */

undefined4 __watcall load_wave_file(undefined8 *param_1,int param_2)

{
  bool bVar1;
  int *__return_storage_ptr__;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
  undefined4 extraout_EDX_06;
  byte *in_EBX;
  byte *pbVar5;
  int iVar6;
  int aiStack_44 [5];
  int local_30;
  byte *local_2c;
  short local_24;
  short sStack_22;
  undefined4 local_1c;
  int local_18;
  
  if (DAT_00476490 == 0) {
LAB_0041a67a:
    uVar3 = 0;
  }
  else {
    local_18 = param_2;
    __return_storage_ptr__ = (int *)xvga_src_fopen(param_1,param_2,in_EBX);
    if (__return_storage_ptr__ == (int *)0x0) {
      debugmsg(0,extraout_EDX,in_EBX);
      return 1000;
    }
    pbVar5 = (byte *)0x1;
    uVar2 = fread_(aiStack_44,0x2c);
    if (uVar2 != 1) {
      xvga_src_fclose((undefined8 *)__return_storage_ptr__,extraout_EDX_00,pbVar5);
      return 0x3e9;
    }
    bVar1 = 1 < local_30 >> 0x10;
    uVar3 = debugmsg(CONCAT31((int3)(char)((uint)local_30 >> 0x18),bVar1),(uint)bVar1,pbVar5);
    uVar3 = debugmsg(uVar3,extraout_EDX_01,pbVar5);
    pbVar5 = local_2c;
    debugmsg(uVar3,extraout_EDX_02,local_2c);
    debugmsg((int)sStack_22,extraout_EDX_03,pbVar5);
    debugmsg((int)local_24,extraout_EDX_04,pbVar5);
    iVar6 = local_18 * 0x40;
    *(undefined4 *)(iVar6 + 0x3c + DAT_00476474) = local_1c;
    if (*(int *)(DAT_00476474 + iVar6 + 0x34) == 0) {
      iVar4 = create_sound_buffer((int)local_24,(int)local_2c,extraout_EDX_05);
      *(int *)(iVar6 + 0x28 + DAT_00476474) = iVar4;
      if (iVar4 != 0) {
LAB_0041a661:
        load_sound_buffer_data(local_18,__return_storage_ptr__);
        xvga_src_fclose((undefined8 *)__return_storage_ptr__,extraout_EDX_06,local_1c);
        goto LAB_0041a67a;
      }
    }
    else {
      iVar6 = create_3d_sound_buffer(local_2c,DAT_00476474 + iVar6 + 0x2c);
      if (iVar6 == 0) goto LAB_0041a661;
    }
    uVar3 = 2000;
  }
  return uVar3;
}


