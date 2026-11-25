
int __thiscall Unit_C_LookupSkillLineAbility(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0xb30) == 0) {
    iVar2 = SkillLineAbility_FindValue(param_2);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xb30) + 0x1c);
    if (((-1 < iVar1) && (iVar1 <= DAT_00c0de80)) && (*(int *)(DAT_00c0de7c + iVar1 * 4) != 0)) {
      uVar3 = 0;
      while( true ) {
        iVar2 = SkillLineAbility_FindRowByField4And8();
        if (iVar2 != 0) break;
        uVar3 = uVar3 + 1;
        if (1 < uVar3) {
          return 0;
        }
      }
    }
  }
  return iVar2;
}

