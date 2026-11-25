
/* boot.md: named as code in this sentence */

void __thiscall
ConsoleVar_Store(int param_1,int param_2,char param_3,char param_4,char param_5,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  float10 fVar4;
  
  bVar3 = false;
  if ((*(uint *)(param_1 + 0x1c) >> 2 & 1) != 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 != '\0') {
    if (*(int *)(param_1 + 0x20) == 0) {
      bVar3 = true;
    }
    else {
      iVar1 = SStr_CmpNI(param_2,*(int *)(param_1 + 0x20),0x7fffffff);
      bVar3 = iVar1 != 0;
      if (!bVar3) goto LAB_0063e138;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s_E__build_buildWoW_WoW_Source_Con_00865150,0x20c,0);
    }
    uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Con_00865150,0x20d);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    uVar2 = SStr_AtoiSigned(param_2);
    *(undefined4 *)(param_1 + 0x28) = uVar2;
    fVar4 = (float10)SStr_ParseFloat10(param_2);
    *(float *)(param_1 + 0x24) = (float)fVar4;
  }
LAB_0063e138:
  if ((param_4 != '\0') && (*(int *)(param_1 + 0x34) == 0)) {
    bVar3 = true;
    uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Con_00865150,0x215);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  if ((param_5 == '\0') || (*(int *)(param_1 + 0x30) != 0)) {
    if (!bVar3) {
      return;
    }
  }
  else {
    uVar2 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Con_00865150,0x21a);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
  }
  if (param_6 != '\0') {
    DAT_00c4edd8 = 1;
  }
  return;
}

