
void __fastcall Rec16_BsearchHiLo_CopyPair(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  param_3 = param_2 << 0x10 | param_3;
  uVar4 = param_1[1];
  uVar5 = *param_1 * 0x10 + -0x10 + uVar4;
  if (uVar4 <= uVar5) {
    do {
      iVar1 = (((int)(uVar5 - uVar4) >> 4) - ((int)(uVar5 - uVar4) >> 0x1f) >> 1) * 0x10;
      iVar2 = iVar1 + uVar4;
      uVar3 = *(uint *)(iVar1 + 4 + uVar4) | *(int *)(iVar1 + uVar4) << 0x10;
      if (uVar3 == param_3) {
        *param_4 = *(undefined4 *)(iVar2 + 8);
        param_4[1] = *(undefined4 *)(iVar2 + 0xc);
        return;
      }
      if (uVar3 < param_3) {
        uVar4 = iVar2 + 0x10;
      }
      else {
        uVar5 = iVar2 - 0x10;
      }
    } while (uVar4 <= uVar5);
  }
  *param_4 = 0;
  param_4[1] = 0;
  return;
}

