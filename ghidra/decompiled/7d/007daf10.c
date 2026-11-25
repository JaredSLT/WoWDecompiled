
void __fastcall OrBitmapBit_Row1d(undefined4 *param_1,short param_2,int param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_1[1];
  if (((int)(param_4 - param_3) < iVar4) &&
     (uVar3 = iVar4 + -1 + param_3 & -iVar4, uVar3 == (-iVar4 & param_4))) {
    iVar4 = (int)uVar3 >> ((byte)*param_1 & 0x1f);
    if ((-1 < iVar4) && (iVar4 < (int)param_1[0x1b])) {
      iVar1 = param_1[0x1d];
      pbVar2 = (byte *)((((int)param_2 >> 3) - iVar1 * iVar4) + param_1[0x10]);
      if (0 < iVar1) {
        pbVar2 = pbVar2 + (param_1[0x1b] + -1) * iVar1;
      }
      *pbVar2 = *pbVar2 | (byte)(0x80 >> ((byte)param_2 & 7));
    }
  }
  return;
}

