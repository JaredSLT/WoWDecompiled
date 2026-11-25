
void __thiscall GameTime_FoldField20ThenSet(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_0064349e;
  iVar1 = GameTime_SecondsFromMinSec();
  iVar1 = iVar1 - *(int *)(param_1 + 0x20);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x5a0;
    uVar2 = 0xffffffff;
LAB_0064348e:
    GameTime_RewriteBiasedFields(uVar2,0);
  }
  else if (0x59f < iVar1) {
    iVar1 = iVar1 % 0x5a0;
    uVar2 = 1;
    goto LAB_0064348e;
  }
  GameTime_StoreMinSecFromSeconds(iVar1);
LAB_0064349e:
  *(undefined4 *)(param_1 + 0x20) = param_2;
  if (*(int *)(param_1 + 0x24) != 0) {
    GameTime_RewriteBiasedFields(-*(int *)(param_1 + 0x24),0);
  }
  *(undefined4 *)(param_1 + 0x24) = param_3;
  SetGameTime(param_1,param_4);
  return;
}

