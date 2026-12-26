
/* ==== play_3dsound_buffer @ 0041b4e6 ==== 
 * signature: int __fastcall play_3dsound_buffer(undefined4 param_1, undefined4 param_2)
 * body: 0041b4e6-0041b5b2;0041b5b6-0041b5f6;0041b5fa-0041b634;0041b638-0041b671;0041b675-0041b6c8;0041b6cc-0041b6d5
 */

int __fastcall play_3dsound_buffer(undefined4 param_1,byte *param_2)

{
  char cVar1;
  int *piVar2;
  char *in_EAX;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *pbVar6;
  byte *extraout_ECX_03;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  int extraout_EDX_05;
  undefined4 unaff_EBX;
  undefined8 *__return_storage_ptr__;
  undefined4 unaff_ESI;
  longlong *plVar7;
  
  if (DAT_00476490 != 0) {
    puVar3 = get_free_buffer_2((undefined8 *)0x1,param_2,unaff_EBX);
    if (puVar3 == (undefined8 *)0xffffffff) {
      return -1;
    }
    __return_storage_ptr__ = puVar3;
    debugmsg(puVar3,extraout_EDX,(byte *)puVar3);
    iVar4 = load_wave_file(in_EAX,(int)__return_storage_ptr__);
    if (iVar4 == 0) {
      *(undefined4 *)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 6) = 1;
      plVar7 = DAT_00476474 + (int)__return_storage_ptr__ * 8;
      do {
        cVar1 = *in_EAX;
        *(char *)plVar7 = cVar1;
        if (cVar1 == '\0') break;
        cVar1 = in_EAX[1];
        in_EAX = in_EAX + 2;
        *(char *)((int)plVar7 + 1) = cVar1;
        plVar7 = (longlong *)((int)plVar7 + 2);
      } while (cVar1 != '\0');
      *(int *)(DAT_00476474 + (int)__return_storage_ptr__ * 8 + 7) =
           (int)DAT_00476474[(int)__return_storage_ptr__ * 8 + 7] + 1;
      puVar5 = sound_buffer_busy(__return_storage_ptr__,(int)__return_storage_ptr__ * 0x40,
                                 (uint)__return_storage_ptr__);
      plVar7 = DAT_00476474;
      iVar4 = extraout_EDX_00;
      if (puVar5 == (undefined8 *)0x0) {
        piVar2 = *(int **)(extraout_EDX_00 + 0x28 + (int)DAT_00476474);
        iVar4 = (**(code **)(*piVar2 + 0x30))(piVar2,0,0,param_2);
        if (iVar4 != 0) {
          pbVar6 = extraout_ECX;
          plVar7 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar7,extraout_EDX_01,(uint)__return_storage_ptr__,pbVar6);
        }
        piVar2 = *(int **)((int)puVar3 * 0x40 + 0x2c + (int)DAT_00476474);
        iVar4 = (**(code **)(*piVar2 + 0x4c))(piVar2,unaff_ESI,param_1,unaff_EBX,0);
        if (iVar4 != 0) {
          pbVar6 = extraout_ECX_00;
          plVar7 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar7,extraout_EDX_02,(uint)__return_storage_ptr__,pbVar6);
        }
        piVar2 = *(int **)((int)DAT_00476474 + (int)puVar3 * 0x40 + 0x2c);
        iVar4 = (**(code **)(*piVar2 + 0x44))(piVar2,0x41200000,0);
        if (iVar4 != 0) {
          pbVar6 = extraout_ECX_01;
          plVar7 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar7,extraout_EDX_03,(uint)__return_storage_ptr__,pbVar6);
        }
        piVar2 = *(int **)((int)puVar3 * 0x40 + 0x2c + (int)DAT_00476474);
        iVar4 = (**(code **)(*piVar2 + 0x40))(piVar2,0x461c4000,0);
        if (iVar4 != 0) {
          pbVar6 = extraout_ECX_02;
          plVar7 = (longlong *)ds_error_string();
                    /* WARNING: Subroutine does not return */
          fatal_exit(plVar7,extraout_EDX_04,(uint)__return_storage_ptr__,pbVar6);
        }
        piVar2 = *(int **)((int)DAT_00476474 + (int)puVar3 * 0x40 + 0x2c);
        iVar4 = (**(code **)(*piVar2 + 0x48))(piVar2,1,0);
        if (iVar4 == 0) {
          return (int)puVar3;
        }
        param_2 = extraout_ECX_03;
        plVar7 = (longlong *)ds_error_string();
        iVar4 = extraout_EDX_05;
      }
                    /* WARNING: Subroutine does not return */
      fatal_exit(plVar7,iVar4,(uint)__return_storage_ptr__,param_2);
    }
  }
  return -1;
}


