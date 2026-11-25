
undefined4 WorldMapOverlay_TruncateNonzeroSpans(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = DAT_00845074;
  if (-1 < DAT_0084506c) {
    if (DAT_00845070 < 0) {
      iVar3 = *(int *)(DAT_0084506c * 0x10024 + 4 + DAT_00b6e668);
    }
    else {
      iVar3 = *(int *)(*(int *)(DAT_0084506c * 0x10024 + 0x10 + DAT_00b6e668) + DAT_00845070 * 4);
    }
  }
  if ((((iVar3 != -1) && (-1 < iVar3)) && (iVar3 <= DAT_00c0d5c0)) &&
     (iVar3 = *(int *)(DAT_00c0d5bc + iVar3 * 4), iVar3 != 0)) {
    if (DAT_00845070 == -1) {
      uVar4 = 0;
      if (DAT_00c0d5a4 == 0) {
        return 0;
      }
      iVar7 = DAT_00c0d5a0;
      while( true ) {
        if (((int)uVar4 < 0) || (iVar6 = iVar7, (int)DAT_00c0d5a4 <= (int)uVar4)) {
          iVar6 = 0;
        }
        if (*(int *)(iVar6 + 4) == *(int *)(iVar3 + 4)) break;
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 0x34;
        if (DAT_00c0d5a4 <= uVar4) {
          return 0;
        }
      }
      fVar1 = (float)((*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8)) + 1);
      fVar2 = (float)((*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10)) + 1);
    }
    else {
      fVar1 = *(float *)(iVar3 + 0x10) - *(float *)(iVar3 + 0x14);
      fVar2 = *(float *)(iVar3 + 0x18) - *(float *)(iVar3 + 0x1c);
    }
    if ((fVar1 != DAT_007ffd74) && (fVar2 != DAT_007ffd74)) {
      uVar5 = TheTruncateItCalls();
      return uVar5;
    }
  }
  return 0;
}

