
uint FindLink_MatchField44_And_Field48(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = param_1[2];
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while( true ) {
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      return 0;
    }
    if ((*(int *)(uVar1 + 0x44) == param_2) && (*(int *)(uVar1 + 0x48) == param_3)) break;
    uVar1 = *(uint *)(*param_1 + uVar1 + 4);
  }
  return uVar1;
}

