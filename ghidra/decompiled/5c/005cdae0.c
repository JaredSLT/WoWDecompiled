
void __fastcall CGxString_destroy(int *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = param_1 + 0x28;
  iVar3 = 8;
  do {
    if (*piVar4 != 0) {
      FontGlyphCache_FlushOrDelete();
    }
    piVar4 = piVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1[0x12] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x12],s_E__build_buildWoW_engine_Source__0085f7f0,0x21d,0);
  }
  GXUFONTHYPERLINKINFO_FreeBuffer();
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  if (param_1[0x25] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x25],s___AUGRADIENTINFO___0085f830,0xfffffffe,0);
  }
  GXUFONTHYPERLINKINFO_FreeBuffer();
  iVar3 = param_1[4];
  piVar4 = param_1 + 4;
  if (iVar3 != 0) {
    uVar1 = param_1[5];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar3;
    *(int *)(*piVar4 + 4) = param_1[5];
    *piVar4 = 0;
    param_1[5] = 0;
  }
  iVar3 = param_1[2];
  piVar4 = param_1 + 2;
  if (iVar3 != 0) {
    uVar1 = param_1[3];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar3;
    *(int *)(*piVar4 + 4) = param_1[3];
    *piVar4 = 0;
    param_1[3] = 0;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    uVar1 = param_1[1];
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      *(int *)(uVar1 & 0xfffffffe) = iVar3;
      *(int *)(*param_1 + 4) = param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    *(int *)((int)param_1 + (uVar1 - *(int *)(iVar3 + 4))) = iVar3;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

