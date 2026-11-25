
undefined4 __fastcall FixupRecords_Stride0x2c_Mul2Mul4Mul0x20(int param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar2 = param_3[1];
  if (param_2 < uVar2) {
    return 0;
  }
  uVar1 = *param_3;
  if (uVar1 * 0x2c + uVar2 <= param_2) {
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = uVar2 + param_1;
    }
    uVar4 = 0;
    param_3[1] = uVar2;
    if (uVar1 != 0) {
      iVar5 = 0;
      do {
        iVar3 = FixupSpans_Mul2_Mul2_Mul4_Mul0x20_Mul0x18(param_3[1] + iVar5);
        if (iVar3 == 0) {
          return 0;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x2c;
      } while (uVar4 < *param_3);
    }
    return 1;
  }
  return 0;
}

