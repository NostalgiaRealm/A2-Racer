
/* ==== FUN_00402140 @ 00402140 ==== 
 * signature: int __watcall FUN_00402140(void)
 * body: 00402140-0040215c
 */

int __watcall FUN_00402140(void)

{
  int iVar1;
  
  if (DAT_0043de40 < DAT_0043de3c) {
    iVar1 = DAT_0043de40;
    DAT_0043de40 = DAT_0043de40 + 1;
    return iVar1;
  }
  return -1;
}


