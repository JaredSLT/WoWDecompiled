
undefined4 __fastcall BsearchKeyValueOrMinusOne(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_1[1];
  uVar3 = (uVar4 - 8) + *param_1 * 8;
  if (uVar4 <= uVar3) {
    do {
      iVar2 = ((int)(uVar3 - uVar4) >> 3) - ((int)(uVar3 - uVar4) >> 0x1f) >> 1;
      uVar1 = *(uint *)(uVar4 + iVar2 * 8);
      iVar2 = uVar4 + iVar2 * 8;
      if (uVar1 == param_2) {
        return *(undefined4 *)(iVar2 + 4);
      }
      if (uVar4 == uVar3) {
        return 0xffff;
      }
      if (uVar1 < param_2) {
        uVar4 = iVar2 + 8;
      }
      else {
        uVar3 = iVar2 - 8;
      }
    } while (uVar4 <= uVar3);
  }
  return 0xffff;
}

