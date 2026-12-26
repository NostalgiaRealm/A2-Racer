
/* ==== FUN_004306ad @ 004306ad ==== 
 * signature: undefined8 __watcall FUN_004306ad(undefined8 * __return_storage_ptr__, undefined4 param_1, undefined4 param_2)
 * body: 004306ad-004309bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __watcall
FUN_004306ad(undefined8 *__return_storage_ptr__,undefined4 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  va_list extraout_ECX;
  va_list extraout_ECX_00;
  va_list extraout_ECX_01;
  va_list extraout_ECX_02;
  va_list extraout_ECX_03;
  va_list extraout_ECX_04;
  va_list pcVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  LPCSTR pCVar7;
  LPCSTR pCVar8;
  int *piStack_70;
  undefined1 **ppuStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  int *local_2c;
  undefined4 local_24;
  undefined4 local_1c;
  
  local_1c = 0;
  if (DAT_00481f90 == (LPCSTR)0x0) {
LAB_004306c6:
    puVar1 = (undefined8 *)0x1;
  }
  else {
    pCVar7 = (LPCSTR)0x14;
    puVar5 = (undefined1 *)0x14;
    uStack_64 = 0x4306ed;
    memset_(&local_30,0);
    uStack_64 = 0;
    puStack_68 = &local_1c;
    local_2c = (int *)0x1;
    ppuStack_6c = &local_30;
    local_24 = 0x94;
    piStack_70 = DAT_00481f8c;
    local_30 = puVar5;
    _DAT_00481f50 = (**(code **)(*DAT_00481f8c + 0x18))();
    if (_DAT_00481f50 == 0) {
      _DAT_00481f50 = (**(code **)(*local_2c + 0x10))(local_2c,auStack_40);
      if (_DAT_00481f50 == 0) {
        pCVar7 = (LPCSTR)0x94;
        memset_(local_30,0);
        *local_30 = 8;
        local_30[1] = 8;
        *(undefined2 *)(local_30 + 2) = 0xe;
        local_30[4] = 9;
        *(uint *)(local_30 + 8) = (uint)DAT_00483132;
        local_30[0xc] = 4;
        *(undefined4 *)(local_30 + 0x10) = DAT_0048312e;
        local_30[0x14] = 7;
        if ((DAT_0048312a == 0) || (DAT_0048263c == 0)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        *(undefined4 *)(local_30 + 0x18) = uVar3;
        local_30[0x1c] = 0xe;
        *(int *)(local_30 + 0x20) = DAT_0048312a;
        local_30[0x24] = 0x17;
        *(undefined4 *)(local_30 + 0x28) = 4;
        local_30[0x2c] = 0x11;
        *(uint *)(local_30 + 0x30) = (uint)DAT_00483133;
        local_30[0x34] = 0x12;
        *(uint *)(local_30 + 0x38) = (uint)DAT_00483133;
        local_30[0x3c] = 0x15;
        *(uint *)(local_30 + 0x40) = (uint)DAT_00483134;
        local_30[0x44] = 8;
        *(uint *)(local_30 + 0x48) = (uint)DAT_00483135;
        local_30[0x4c] = 0x1a;
        *(undefined4 *)(local_30 + 0x50) = DAT_00483136;
        local_30[0x54] = 0x1d;
        *(undefined4 *)(local_30 + 0x58) = DAT_0048313a;
        local_30[0x5c] = 2;
        *(undefined4 *)(local_30 + 0x60) = DAT_0048313e;
        local_30[100] = 0x1c;
        *(int *)(local_30 + 0x68) = DAT_00483142;
        local_30[0x6c] = 0x22;
        *(undefined4 *)(local_30 + 0x70) = DAT_00483146;
        local_30[0x74] = 7;
        local_30[0x75] = 8;
        *(undefined2 *)(local_30 + 0x76) = 3;
        local_30[0x78] = 4;
        if (DAT_00483142 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (uint)DAT_0048314a;
        }
        *(uint *)(local_30 + 0x7c) = uVar4;
        local_30[0x80] = 5;
        *(undefined4 *)(local_30 + 0x84) = DAT_0048314b;
        local_30[0x88] = 6;
        *(undefined4 *)(local_30 + 0x8c) = DAT_0048314f;
        local_30[0x90] = 0xb;
        local_30[0x91] = 0;
        *(undefined2 *)(local_30 + 0x92) = 0;
        _DAT_00481f50 = (**(code **)(*local_2c + 0x14))(local_2c);
        if (_DAT_00481f50 == 0) {
          pCVar8 = (LPCSTR)0x30;
          memset_(&piStack_70,0);
          piStack_70 = (int *)0x30;
          uStack_64 = 0;
          uStack_60 = 0x94;
          (**(code **)(*local_2c + 0x18))(local_2c,&piStack_70);
          _DAT_00481f50 = (**(code **)(*DAT_00481f8c + 0x4c))(DAT_00481f8c);
          pCVar7 = DAT_00481f90;
          if (_DAT_00481f50 == 0) {
            _DAT_00481f50 =
                 (**(code **)(*DAT_00481f8c + 0x20))(DAT_00481f8c,local_2c,DAT_00481f90,2);
            if (_DAT_00481f50 == 0) {
              _DAT_00481f50 = (**(code **)(*DAT_00481f8c + 0x50))(DAT_00481f8c);
              if (_DAT_00481f50 == 0) {
                (**(code **)(*local_2c + 8))(local_2c);
                goto LAB_004306c6;
              }
              pcVar6 = extraout_ECX_04;
              pcVar2 = FUN_004345fb();
              uVar3 = extraout_EDX_04;
            }
            else {
              pcVar6 = extraout_ECX_03;
              pcVar2 = FUN_004345fb();
              uVar3 = extraout_EDX_03;
            }
          }
          else {
            pcVar6 = extraout_ECX_02;
            pcVar2 = FUN_004345fb();
            uVar3 = extraout_EDX_02;
            pCVar7 = pCVar8;
          }
        }
        else {
          pcVar6 = extraout_ECX_01;
          pcVar2 = FUN_004345fb();
          uVar3 = extraout_EDX_01;
        }
      }
      else {
        pcVar6 = extraout_ECX_00;
        pcVar2 = FUN_004345fb();
        uVar3 = extraout_EDX_00;
      }
    }
    else {
      pcVar6 = extraout_ECX;
      pcVar2 = FUN_004345fb();
      uVar3 = extraout_EDX;
    }
    FUN_00435ab9(pcVar2,uVar3,pCVar7,pcVar6);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 8))(local_2c);
    }
    puVar1 = (undefined8 *)0x0;
  }
  return puVar1;
}


