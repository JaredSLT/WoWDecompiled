
uint GxList_FindBySStrCmpN(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[2];
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  for (; ((uVar2 & 1) == 0 && (uVar2 != 0)); uVar2 = *(uint *)(*param_1 + uVar2 + 4)) {
    iVar1 = SStr_CmpN(uVar2,param_2,0x3f);
    if (iVar1 == 0) {
      return uVar2;
    }
  }
  return 0;
}

