
void __fastcall CGxBuf_PushTwoDwordsIfEpoch(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = ReturnDwordAtField8();
  if (iVar2 != DAT_00c81178) {
    *param_2 = 0;
    *param_1 = 0;
    return;
  }
  uVar4 = DAT_00c81b84 + 1;
  if (DAT_00c81b80 < uVar4) {
    uVar3 = DAT_00c81b8c;
    if (DAT_00c81b8c == 0) {
      if (uVar4 < 0x40) {
        uVar3 = uVar4;
        for (uVar1 = DAT_00c81b84 & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar3 = uVar1;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00c81b8c = 0x40;
        uVar3 = 0x40;
      }
    }
    if (uVar4 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
    }
    CGxBufPtr_SetCapacity(uVar4);
  }
  iVar2 = DAT_00c81b84 * 4;
  DAT_00c81b84 = DAT_00c81b84 + 1;
  *(undefined4 *)(DAT_00c81b88 + iVar2) = *param_1;
  uVar4 = DAT_00c81b84 + 1;
  if (DAT_00c81b80 < uVar4) {
    uVar3 = DAT_00c81b8c;
    if (DAT_00c81b8c == 0) {
      if (uVar4 < 0x40) {
        uVar3 = uVar4;
        for (uVar1 = DAT_00c81b84 & uVar4; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
          uVar3 = uVar1;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00c81b8c = 0x40;
        uVar3 = 0x40;
      }
    }
    if (uVar4 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
    }
    CGxBufPtr_SetCapacity(uVar4);
  }
  iVar2 = DAT_00c81b84 * 4;
  DAT_00c81b84 = DAT_00c81b84 + 1;
  *(undefined4 *)(DAT_00c81b88 + iVar2) = *param_2;
  *param_2 = 0;
  *param_1 = 0;
  return;
}

