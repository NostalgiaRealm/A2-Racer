
/* ==== get_joystick_position @ 0041654c ==== 
 * signature: undefined4 __fastcall get_joystick_position(uint * param_1, int param_2, int * param_3, byte * param_4)
 * body: 0041654c-004165a7;004165ab-0041677b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004165a8-004165aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall get_joystick_position(uint *param_1,int param_2,int *param_3,byte *param_4)

{
  double dVar1;
  double dVar2;
  uint in_EAX;
  uint uVar3;
  longlong *__return_storage_ptr__;
  MMRESULT MVar4;
  int unaff_EBX;
  int iVar5;
  UINT local_10;
  
  uVar3 = param_2 / 2;
  __return_storage_ptr__ = (longlong *)(unaff_EBX / 2);
  if (in_EAX != 0) {
    if (in_EAX < 2) {
      local_10 = 0;
    }
    else {
      if (in_EAX != 2) goto LAB_0041659a;
      local_10 = 1;
    }
    iVar5 = in_EAX * 0x5c;
    if (*(int *)(&DAT_00475fa4 + iVar5) != 0) {
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      _DAT_00475f70 = 0x34;
      _DAT_00475f74 = 0x83;
      MVar4 = joyGetPosEx(local_10,(LPJOYINFOEX)&DAT_00475f70);
      if (MVar4 == 0) {
        dVar1 = (double)*(int *)(&DAT_00475fe8 + iVar5);
        dVar2 = (double)*(int *)(&DAT_00475fe8 + iVar5) * _DAT_00459484;
        if ((double)DAT_00475f78 <= dVar1 + dVar2) {
          if (dVar1 - dVar2 <= (double)DAT_00475f78) {
            *param_1 = uVar3;
          }
          else {
            *param_1 = DAT_00475f78 /
                       (uint)((*(int *)(&DAT_00475fe8 + iVar5) - *(int *)(&DAT_00475ff4 + iVar5)) /
                             (int)uVar3);
            *param_4 = *param_4 | 4;
          }
        }
        else {
          *param_1 = DAT_00475f78 /
                     (uint)((*(int *)(&DAT_00475ff0 + iVar5) - *(int *)(&DAT_00475fe8 + iVar5)) /
                           (int)uVar3);
          *param_4 = *param_4 | 8;
        }
        iVar5 = in_EAX * 0x5c;
        dVar1 = (double)*(int *)(&DAT_00475fec + iVar5);
        dVar2 = (double)*(int *)(&DAT_00475fec + iVar5) * _DAT_00459484;
        if ((double)DAT_00475f7c <= dVar1 + dVar2) {
          if (dVar1 - dVar2 <= (double)DAT_00475f7c) {
            *param_3 = (int)__return_storage_ptr__;
          }
          else {
            *param_3 = (int)((ulonglong)DAT_00475f7c /
                            ((longlong)
                             (*(int *)(&DAT_00475fec + iVar5) - *(int *)(&DAT_00475ffc + iVar5)) /
                             (longlong)(int)__return_storage_ptr__ & 0xffffffffU));
            *param_4 = *param_4 | 1;
          }
        }
        else {
          *param_3 = (int)((ulonglong)DAT_00475f7c /
                          ((longlong)
                           (*(int *)(&DAT_00475ff8 + iVar5) - *(int *)(&DAT_00475fec + iVar5)) /
                           (longlong)(int)__return_storage_ptr__ & 0xffffffffU));
          *param_4 = *param_4 | 2;
        }
        return 1;
      }
    }
    return 0;
  }
LAB_0041659a:
                    /* WARNING: Subroutine does not return */
  fatal_exit(__return_storage_ptr__,in_EAX,(uint)param_4,(byte *)in_EAX);
}


