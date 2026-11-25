
int __fastcall SkillLineAbility_FindRowByField4And8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_00c0d94c;
  if (0 < DAT_00c0d950) {
    do {
      if ((iVar3 < 0) || (iVar1 = iVar2, DAT_00c0d950 <= iVar3)) {
        iVar1 = 0;
      }
      if ((*(int *)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 8) == param_2)) {
        return iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x3c;
    } while (iVar3 < DAT_00c0d950);
  }
  return 0;
}

