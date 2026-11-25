
void __thiscall GameTime_RewriteBiasedFields(undefined4 *param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_28 [4];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  if (((-1 < (int)param_1[5]) && (iVar1 = param_1[4], -1 < iVar1)) &&
     (iVar2 = param_1[3], -1 < iVar2)) {
    piVar4 = local_28;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    local_14 = param_1[5] + 100;
    local_28[3] = iVar2 + 1;
    local_8 = 0xffffffff;
    if (param_3 != '\0') {
      local_28[2] = param_1[1];
      local_28[1] = *param_1;
    }
    local_18 = iVar1;
    Crt_mktime(local_28);
    GameTime_CopyNineDwordsOrZero();
    param_1[5] = local_14 + -100;
    param_1[4] = local_18;
    param_1[3] = local_28[3] + -1;
    param_1[2] = local_10;
    if (param_3 != '\0') {
      param_1[1] = local_28[2];
      *param_1 = local_28[1];
    }
  }
  return;
}

