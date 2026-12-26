
/* ==== FUN_00436e4c @ 00436e4c ==== 
 * signature: undefined4 __watcall FUN_00436e4c(void)
 * body: 00436e4c-00436e4c
 */

undefined4 __watcall FUN_00436e4c(void)

{
  unkbyte10 Var1;
  undefined4 in_EAX;
  float10 in_ST0;
  undefined4 uStack_14;
  undefined2 uStack_10;
  
  uStack_14 = (uint)((unkuint10)in_ST0 >> 0x20);
  uStack_10 = (ushort)((unkuint10)in_ST0 >> 0x40);
  if (((((uStack_10 & 0x7fff) == 0) || ((uStack_10 & 0x7fff) == 0x7fff)) ||
      (!CARRY4(uStack_14,uStack_14))) || ((float10)fRam00459f74 <= ABS(in_ST0))) {
    fptan(in_ST0);
    return in_EAX;
  }
  Var1 = fcos(in_ST0);
  fsin(in_ST0);
  uStack_14 = (uint)((unkuint10)Var1 >> 0x20);
  if (((uStack_14 * 2 ^ 0xe000000) & 0xe000000) != 0) {
    return in_EAX;
  }
  if (*(char *)(((uStack_14 & 0x7fffffff) >> 0x1b) + 0x459f60) == '\0') {
    return in_EAX;
  }
  return in_EAX;
}


