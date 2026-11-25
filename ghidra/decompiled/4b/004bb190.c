
uint RaidTarget_IndexForGuid(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while (((&DAT_00b71368)[uVar1 * 2] != param_1 || ((&DAT_00b7136c)[uVar1 * 2] != param_2))) {
    uVar1 = uVar1 + 1;
    if (7 < uVar1) {
      return 8;
    }
  }
  return uVar1;
}

