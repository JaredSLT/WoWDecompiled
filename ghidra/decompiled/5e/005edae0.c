
void __thiscall ActivePlayer_WriteSkillPairForV98Kind2(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  *param_3 = 0;
  *param_2 = 0;
  pcVar2 = (char *)(**(code **)(*param_1 + 0x98))(2,0);
  if (((pcVar2 != (char *)0x0) && (*pcVar2 == '\x02')) && ((byte)pcVar2[1] < DAT_00c4d734)) {
    iVar1 = *(int *)(DAT_00c4d738 + (uint)(byte)pcVar2[1] * 4);
    iVar3 = SkillLineAbility_FindValue(iVar1);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 8) == iVar1)) {
      ActivePlayer_WriteU16PairAt848(*(undefined4 *)(iVar3 + 4),param_2,param_3);
    }
  }
  return;
}

