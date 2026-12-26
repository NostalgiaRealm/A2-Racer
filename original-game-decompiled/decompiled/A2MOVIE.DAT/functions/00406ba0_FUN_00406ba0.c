
/* ==== FUN_00406ba0 @ 00406ba0 ==== 
 * signature: undefined4 __watcall FUN_00406ba0(int param_1)
 * body: 00406ba0-00406d06
 */

undefined4 __watcall FUN_00406ba0(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000004;
  char local_64 [100];
  
  iVar4 = 0;
  if (DAT_0043e9c4 != 0) {
    return 0;
  }
  pcVar3 = LocalAlloc(0x40,in_stack_00000004 * 8);
  DAT_0043e970 = pcVar3;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)FUN_00408230((char *)0x0);
  }
  iVar5 = 0;
  DAT_0043e974 = in_stack_00000004;
  iVar2 = iVar4;
  do {
    if (in_stack_00000004 <= iVar2) {
      DAT_0043e9c4 = 1;
      return 0;
    }
    FUN_0041e940(pcVar3,local_64);
    *(int *)(DAT_0043e970 + iVar5 * 8) = iVar5;
    pcVar3 = (char *)GetDriveTypeA(local_64);
    pcVar1 = DAT_0043e970;
    switch(pcVar3) {
    case (char *)0x0:
      pcVar3 = local_64;
      *(int *)(DAT_0043e970 + iVar5 * 8 + 4) = iVar4;
      break;
    case (char *)0x1:
      *(int *)(DAT_0043e970 + iVar5 * 8 + 4) = iVar4;
      break;
    case (char *)0x2:
      pcVar3 = local_64;
      pcVar1 = DAT_0043e970 + iVar5 * 8 + 4;
      pcVar1[0] = '\x01';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      break;
    case (char *)0x3:
      pcVar1 = DAT_0043e970 + iVar5 * 8 + 4;
      pcVar1[0] = '\x02';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      break;
    case (char *)0x4:
      pcVar3 = DAT_0043e970 + iVar5 * 8 + 4;
      pcVar3[0] = '\x04';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar1;
      break;
    case (char *)0x5:
      pcVar3 = DAT_0043e970 + iVar5 * 8 + 4;
      pcVar3[0] = '\x03';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = local_64;
      break;
    case (char *)0x6:
      pcVar3 = DAT_0043e970 + iVar5 * 8 + 4;
      pcVar3[0] = '\x05';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar1;
      break;
    default:
      goto switchD_00406c2e_default;
    }
    pcVar3 = (char *)FUN_00408060(pcVar3);
switchD_00406c2e_default:
    iVar5 = iVar5 + 1;
    iVar2 = iVar5;
  } while( true );
}


