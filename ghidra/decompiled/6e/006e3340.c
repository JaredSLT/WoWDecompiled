
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall Spell_C_GetDuration(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint local_8;
  
  if (((param_1 < 0) || (DAT_00c0d78c < param_1)) ||
     (iVar3 = *(int *)(DAT_00c0d788 + param_1 * 4), iVar3 == 0)) {
    return 0;
  }
  iVar1 = *(int *)(iVar3 + 0x48);
  if (((iVar1 < 0) || (DAT_00c0d87c < iVar1)) ||
     (iVar1 = *(int *)(DAT_00c0d878 + iVar1 * 4), iVar1 == 0)) {
    return 0;
  }
  iVar2 = Spell_C_GetLevel();
  local_8 = (iVar2 - *(int *)(iVar3 + 0x70)) * *(int *)(iVar1 + 8) + *(int *)(iVar1 + 4);
  if ((int)local_8 < (int)*(uint *)(iVar1 + 0xc)) {
    local_8 = *(uint *)(iVar1 + 0xc);
  }
  GetSpellModifiers_ScaleIntDiv100(10);
  if ((*(byte *)(iVar3 + 0x18) & 0x30) == 0) {
    uVar6 = 0x465;
    uVar5 = TheActivePlayerGetter(0x465);
    iVar3 = TheTypedLookup(uVar5,uVar6);
    if (param_2 != 0) {
      if (iVar3 == 0) goto LAB_006e3461;
      piVar4 = *(int **)(iVar3 + 0x110);
      if (*piVar4 == 0 && piVar4[1] == 0) {
        piVar4 = piVar4 + 2;
      }
      iVar3 = TheTypedLookup(*piVar4,piVar4[1],0x467);
    }
    if (((iVar3 != 0) && (0 < (int)local_8)) &&
       (_DAT_008029d4 <= ABS(*(float *)(*(int *)(iVar3 + 0x110) + 0x22c) - _DAT_007ff9d8))) {
      local_8 = (uint)ROUND(*(float *)(*(int *)(iVar3 + 0x110) + 0x22c) * (float)(int)local_8);
    }
  }
LAB_006e3461:
  if (param_3 == 0) {
    local_8 = local_8 & ((int)local_8 < 1) - 1;
  }
  return local_8;
}

