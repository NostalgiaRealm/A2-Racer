
/* ==== FUN_00406257 @ 00406257 ==== 
 * signature: undefined __watcall FUN_00406257(void)
 * body: 00406257-0040654a
 */

void __watcall FUN_00406257(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  int *piVar5;
  undefined8 *__return_storage_ptr__;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  int extraout_EDX_04;
  uint uVar7;
  uint in_EBX;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int local_20;
  int local_1c;
  
  iVar9 = 4;
  for (iVar6 = 1; iVar6 < DAT_00475ac8; iVar6 = iVar6 + 1) {
    piVar1 = (int *)(DAT_00473008 + *(int *)(DAT_00475ac0 + iVar9) * 0x100);
    if ((*piVar1 != 0x10) && ((DAT_00458c50 != 0 || (0xd < *(int *)(DAT_00475ac0 + iVar9))))) {
      FUN_0040ec6c((undefined8 *)piVar1[0x38],iVar6,in_EBX);
      iVar6 = extraout_EDX;
    }
    iVar9 = iVar9 + 4;
  }
  iVar6 = 0x100;
  local_1c = 1;
  local_20 = 4;
  do {
    if (DAT_00475ac8 <= local_1c) {
      return;
    }
    if (*(int *)(DAT_00473008 + iVar6) != 0x10) {
      __return_storage_ptr__ = *(undefined8 **)(DAT_00475ac0 + local_20);
      iVar9 = (int)__return_storage_ptr__ * 0x100;
      uVar7 = *(uint *)(DAT_00473008 + 200 + iVar9);
      puVar2 = (undefined4 *)FUN_004051fe(s__opponent_cpp_004422d2 + 1,0x27e);
      FUN_00405343(*puVar2,uVar7);
      FUN_0040610f(__return_storage_ptr__,*(undefined4 *)(iVar9 + 0xdc + DAT_00473008));
      puVar3 = __return_storage_ptr__;
      puVar2 = (undefined4 *)FUN_004051fe(s_opponent_cpp_004422e0,0x285);
      puVar3 = FUN_0041de40((undefined8 *)*puVar2,0x288,(uint)puVar3);
      puVar2 = (undefined4 *)FUN_004051fe(s_opponent_cpp_004422ed,extraout_EDX_01);
      *puVar2 = puVar3;
      puVar3 = __return_storage_ptr__;
      FUN_00405cf4(__return_storage_ptr__,2);
      FUN_004051fe(s_opponent_cpp_004422fa,0x28a);
      puVar3 = FUN_00411c93(__return_storage_ptr__,extraout_EDX_02,puVar3);
      *(undefined8 **)(iVar9 + 200 + DAT_00473008) = puVar3;
      uVar8 = *(undefined4 *)(DAT_00473008 + 200 + iVar9);
      puVar4 = (uint *)FUN_004051fe(s_opponent_cpp_00442307,0x28d);
      FUN_0040525a(__return_storage_ptr__,*puVar4);
      if ((0 < (int)__return_storage_ptr__) && ((int)__return_storage_ptr__ < 6)) {
        puVar3 = FUN_00411b82((undefined8 *)0x0,extraout_EDX_03,uVar8);
        puVar3 = FUN_00411b82(__return_storage_ptr__,puVar3,uVar8);
        if ((int)puVar3 < extraout_EDX_04) {
          piVar1 = (int *)FUN_004051fe(s_opponent_cpp_00442314,0x29b);
          piVar5 = (int *)FUN_004051fe(s_opponent_cpp_00442321,0x29b);
          uVar7 = *piVar1 - *piVar5 >> 0x1f;
          if (DAT_00473018 < (int)((*piVar1 - *piVar5 ^ uVar7) - uVar7)) {
            iVar9 = *(int *)(iVar9 + 0xe0 + DAT_00473008);
            uVar8 = DAT_00473020;
LAB_004062f7:
            *(undefined4 *)(DAT_0047513c + 8 + iVar9 * 0x1c) = uVar8;
          }
        }
        else {
          puVar3 = FUN_00411b82(__return_storage_ptr__,extraout_EDX_04,uVar8);
          puVar3 = FUN_00411b82((undefined8 *)0x0,puVar3,uVar8);
          if ((int)puVar3 < extraout_EDX_00) {
            iVar9 = *(int *)(iVar9 + 0xe0 + DAT_00473008);
            uVar8 = DAT_0047301c;
            goto LAB_004062f7;
          }
        }
        iVar9 = DAT_0047657c;
        iVar10 = ((int)__return_storage_ptr__ + -1) * 0xc;
        if (*(int *)(DAT_00473008 + 0xd8 + (int)__return_storage_ptr__ * 0x100) == 1) {
          piVar1 = (int *)FUN_004051fe(s_opponent_cpp_0044232e,0x2ab);
          if (iVar9 + -0xf <= *piVar1) {
            piVar1 = (int *)FUN_004051fe(s_opponent_cpp_0044233b,0x2ad);
            iVar9 = *piVar1 - (iVar9 + -0xf);
LAB_00406352:
            *(uint *)(iVar10 + 8 + DAT_00475140) = 10U - iVar9;
            FUN_00411ebb(__return_storage_ptr__,10U - iVar9);
            *(undefined4 *)(iVar10 + DAT_00475140) = 4;
          }
        }
        else {
          piVar1 = (int *)FUN_004051fe(s_opponent_cpp_00442348,0x2b8);
          if (*piVar1 < 0x10) {
            piVar1 = (int *)FUN_004051fe(s_opponent_cpp_00442355,0x2ba);
            iVar9 = 0xf - *piVar1;
            goto LAB_00406352;
          }
        }
      }
    }
    iVar6 = iVar6 + 0x100;
    local_20 = local_20 + 4;
    local_1c = local_1c + 1;
  } while( true );
}


