
/* ==== xvga_init_timer @ 004188fc ==== 
 * signature: undefined __watcall xvga_init_timer(void)
 * body: 004188fc-0041898f
 */

void __watcall xvga_init_timer(void)

{
  byte *pbVar1;
  byte *in_EAX;
  int iVar2;
  int iVar3;
  
  DAT_004426d0 = LocalAlloc(0x40,(int)in_EAX * 0xc);
  if (DAT_004426d0 == (byte *)0x0) {
                    /* WARNING: Subroutine does not return */
    fatal_exit((byte *)0x0);
  }
  iVar2 = 0;
  DAT_004426d4 = in_EAX;
  for (iVar3 = 0; iVar3 < (int)DAT_004426d4; iVar3 = iVar3 + 1) {
    pbVar1 = DAT_004426d0 + iVar2;
    pbVar1[0] = 0xff;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
    pbVar1 = DAT_004426d0 + iVar2 + 4;
    pbVar1[0] = 0xff;
    in_EAX = DAT_004426d0;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
    pbVar1 = DAT_004426d0 + iVar2 + 8;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    iVar2 = iVar2 + 0xc;
  }
  DAT_004426d8 = 1;
                    /* WARNING: Subroutine does not return */
  debugmsg(iVar2,iVar3,in_EAX);
}


