
/* ==== get_joystick_position @ 00414258 ==== 
 * signature: undefined4 __fastcall get_joystick_position(uint * param_1, int param_2, int * param_3, byte * param_4)
 * body: 00414258-00414487
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall get_joystick_position(uint *param_1,int param_2,int *param_3,byte *param_4)

{
  double dVar1;
  double dVar2;
  uint in_EAX;
  uint uVar3;
  byte *pbVar4;
  MMRESULT MVar5;
  int unaff_EBX;
  int iVar6;
  UINT local_10;
  
  uVar3 = param_2 / 2;
  pbVar4 = (byte *)(unaff_EBX / 2);
  if (in_EAX != 0) {
    if (in_EAX < 2) {
      local_10 = 0;
    }
    else {
      if (in_EAX != 2) goto LAB_004142a6;
      local_10 = 1;
    }
    iVar6 = in_EAX * 0x5c;
    if (*(int *)(&DAT_00438364 + iVar6) != 0) {
      param_4[0] = 0;
      param_4[1] = 0;
      param_4[2] = 0;
      param_4[3] = 0;
      _DAT_00438330 = 0x34;
      _DAT_00438334 = 0x83;
      MVar5 = joyGetPosEx(local_10,(LPJOYINFOEX)&DAT_00438330);
      if (MVar5 == 0) {
        dVar1 = (double)*(int *)(&DAT_004383a8 + iVar6);
        dVar2 = (double)*(int *)(&DAT_004383a8 + iVar6) * _DAT_00435f60;
        if ((double)DAT_00438338 <= dVar1 + dVar2) {
          if (dVar1 - dVar2 <= (double)DAT_00438338) {
            *param_1 = uVar3;
          }
          else {
            *param_1 = DAT_00438338 /
                       (uint)((*(int *)(&DAT_004383a8 + iVar6) - *(int *)(&DAT_004383b4 + iVar6)) /
                             (int)uVar3);
            *param_4 = *param_4 | 4;
          }
        }
        else {
          *param_1 = DAT_00438338 /
                     (uint)((*(int *)(&DAT_004383b0 + iVar6) - *(int *)(&DAT_004383a8 + iVar6)) /
                           (int)uVar3);
          *param_4 = *param_4 | 8;
        }
        iVar6 = in_EAX * 0x5c;
        dVar1 = (double)*(int *)(&DAT_004383ac + iVar6);
        dVar2 = (double)*(int *)(&DAT_004383ac + iVar6) * _DAT_00435f60;
        if ((double)DAT_0043833c <= dVar1 + dVar2) {
          if (dVar1 - dVar2 <= (double)DAT_0043833c) {
            *param_3 = (int)pbVar4;
          }
          else {
            *param_3 = (int)((ulonglong)DAT_0043833c /
                            ((longlong)
                             (*(int *)(&DAT_004383ac + iVar6) - *(int *)(&DAT_004383bc + iVar6)) /
                             (longlong)(int)pbVar4 & 0xffffffffU));
            *param_4 = *param_4 | 1;
          }
        }
        else {
          *param_3 = (int)((ulonglong)DAT_0043833c /
                          ((longlong)
                           (*(int *)(&DAT_004383b8 + iVar6) - *(int *)(&DAT_004383ac + iVar6)) /
                           (longlong)(int)pbVar4 & 0xffffffffU));
          *param_4 = *param_4 | 2;
        }
        return 1;
      }
    }
    return 0;
  }
LAB_004142a6:
                    /* WARNING: Subroutine does not return */
  fatal_exit(pbVar4);
}


