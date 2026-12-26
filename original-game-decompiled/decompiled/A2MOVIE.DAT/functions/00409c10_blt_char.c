
/* ==== blt_char @ 00409c10 ==== 
 * signature: undefined blt_char(void)
 * body: 00409c10-00409c10
 */

void blt_char(void)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int unaff_ESI;
  
  piVar1 = (int *)FUN_00409010(in_EAX);
  FUN_00409010(piVar1);
  iVar2 = (**(code **)(*DAT_0043ea2c + 0x14))
                    (DAT_0043ea2c,&stack0x00000018,DAT_0043ea10,&stack0x00000008,0x1000000);
  if (iVar2 != unaff_ESI) {
    pcVar3 = FUN_00408490(iVar2);
    FUN_00408230(pcVar3);
  }
  return;
}


