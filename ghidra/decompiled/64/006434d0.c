
/* re-view.md: introduced as the function */

void __thiscall SetGameTime(int *param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_20 [7];
  
  iVar1 = param_1[8];
  piVar3 = local_20;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  if (iVar1 != 0) {
    iVar1 = GameTime_SecondsFromMinSec();
    iVar1 = iVar1 + param_1[8];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x5a0;
    }
    else {
      iVar1 = iVar1 % 0x5a0;
    }
    GameTime_StoreMinSecFromSeconds(iVar1);
  }
  if (param_1[9] != 0) {
    GameTime_RewriteBiasedFields(param_1[9],0);
  }
  piVar3 = local_20;
  piVar4 = param_1;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  if (param_3 != '\0') {
    if (*param_1 == 0) {
      *param_1 = 0x3b;
      if (param_1[1] == 0) {
        param_1[1] = 0x17;
        GameTime_RewriteBiasedFields(0xffffffff,0);
        GameTime_AdvanceMinuteMod5a0();
        return;
      }
      param_1[1] = param_1[1] + -1;
      GameTime_AdvanceMinuteMod5a0();
      return;
    }
    *param_1 = *param_1 + -1;
    GameTime_AdvanceMinuteMod5a0();
  }
  return;
}

