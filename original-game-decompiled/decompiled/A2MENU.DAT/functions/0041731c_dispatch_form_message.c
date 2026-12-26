
/* ==== dispatch_form_message @ 0041731c ==== 
 * signature: undefined4 __watcall dispatch_form_message(undefined4 param_1, undefined4 param_2)
 * body: 0041731c-0041737d
 */

undefined4 __watcall dispatch_form_message(undefined8 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 in_EBX;
  
  puVar2 = get_control_index(param_1,param_2,in_EBX);
  pbVar4 = (byte *)((int)puVar2 * 7);
  iVar1 = *(int *)(DAT_004423ec + 8 + (int)puVar2 * 0x1c);
  if ((iVar1 != -1) && (pbVar4 = (byte *)(iVar1 * 0x19), pbVar4[0x4381e8] != 0)) {
    if (*(int *)(pbVar4 + 0x4381fd) != 0) {
      uVar3 = (**(code **)(pbVar4 + 0x4381fd))(param_1,param_2);
      return uVar3;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar4);
}


