
/* ==== FUN_004029ab @ 004029ab ==== 
 * signature: undefined __stdcall FUN_004029ab(float param_1)
 * body: 004029ab-00402a05
 */

void FUN_004029ab(float param_1)

{
  float fVar1;
  undefined4 in_EAX;
  int iVar2;
  byte *pbVar3;
  
  DAT_0045b2b4 = 0;
  pbVar3 = (byte *)0x0;
  for (iVar2 = 0; iVar2 < DAT_0045b2b8; iVar2 = iVar2 + 1) {
    fVar1 = *(float *)(pbVar3 + 0x45b2c0);
    in_EAX = CONCAT22((short)((uint)in_EAX >> 0x10),
                      (ushort)(fVar1 < param_1) << 8 | (ushort)(NAN(fVar1) || NAN(param_1)) << 10 |
                      (ushort)(fVar1 == param_1) << 0xe);
    if (fVar1 < param_1 || (fVar1 == param_1) != 0) {
      DAT_0045b2b4 = iVar2;
    }
    pbVar3 = pbVar3 + 0xc;
  }
  debugmsg(in_EAX,DAT_0045b2b4 * 3,pbVar3);
  return;
}


