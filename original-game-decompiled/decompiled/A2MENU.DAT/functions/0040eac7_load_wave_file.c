
/* ==== load_wave_file @ 0040eac7 ==== 
 * signature: undefined8 __watcall load_wave_file(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 0040eac7-0040eaf9;0040eb07-0040eb4f;0040ec2a-0040ec33
 */

undefined8 * __watcall
load_wave_file(undefined8 *__return_storage_ptr__,undefined4 param_1,byte *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  byte *pbVar4;
  int aiStack_44 [5];
  int iStack_30;
  undefined4 local_18;
  
  if (DAT_004381b0 == 0) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    local_18 = param_1;
    puVar2 = (undefined8 *)xvga_src_fopen(__return_storage_ptr__);
    if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      debugmsg(0,extraout_EDX,param_2);
    }
    pbVar4 = (byte *)0x1;
    uVar3 = fread_(aiStack_44,0x2c);
    if (uVar3 == 1) {
      bVar1 = 1 < iStack_30 >> 0x10;
                    /* WARNING: Subroutine does not return */
      debugmsg(CONCAT31((int3)(char)((uint)iStack_30 >> 0x18),bVar1),(uint)bVar1,pbVar4);
    }
    xvga_src_fclose(puVar2,extraout_EDX_00,pbVar4);
    puVar2 = (undefined8 *)0x3e9;
  }
  return puVar2;
}


