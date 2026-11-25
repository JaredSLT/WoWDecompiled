
void ActivePlayer_WriteSkillPairForEffect1A(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  *param_1 = 0;
  iVar1 = SkillLineAbility_FindValue(DAT_00c4d688);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) == DAT_00c4d688)) {
    ActivePlayer_WriteU16PairAt848(*(undefined4 *)(iVar1 + 4),param_1,param_2);
  }
  return;
}

