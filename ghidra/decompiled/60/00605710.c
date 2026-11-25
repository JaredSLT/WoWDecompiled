
/* re-combat.md: introduced as the function */

void __thiscall Unit_C_SetChannelObject(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = **(int **)(param_2 + 4);
  iVar2 = (*(int **)(param_2 + 4))[1];
  if (((iVar1 != 0 || iVar2 != 0) &&
      (((iVar3 = *(int *)(param_1 + 0x110), iVar1 != *(int *)(iVar3 + 0x38) ||
        (iVar2 != *(int *)(iVar3 + 0x3c))) && (-1 < param_3)))) &&
     (((param_3 <= DAT_00c0d78c && (iVar4 = *(int *)(DAT_00c0d788 + param_3 * 4), iVar4 != 0)) &&
      ((*(byte *)(iVar4 + 0x1c) & 4) != 0)))) {
    *(int *)(iVar3 + 0x38) = iVar1;
    *(int *)(iVar3 + 0x3c) = iVar2;
  }
  Unit_C_CopyChannelGuids(param_2);
  Unit_C_OnChannelSpell(param_3);
  return;
}

