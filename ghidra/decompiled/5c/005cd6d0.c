
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
CGxString_Setup(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,uint param_11,undefined4 *param_12)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  float10 fVar7;
  
  iVar2 = SStr_Len(param_7);
  uVar6 = iVar2 + 1;
  if (*(uint *)(param_1 + 0x4c) < uVar6) {
    if (*(int *)(param_1 + 0x48) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x48),s_E__build_buildWoW_engine_Source__0085f7f0,0x1bd,0);
    }
    *(uint *)(param_1 + 0x4c) = uVar6;
    uVar3 = SMem3_AllocThenZeroIfFlag8(uVar6,s_E__build_buildWoW_engine_Source__0085f7f0,0x1bf,0);
    *(undefined4 *)(param_1 + 0x48) = uVar3;
  }
  SStr_CopyCapped(*(undefined4 *)(param_1 + 0x48),param_7,*(undefined4 *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0x40) = param_5;
  *(undefined4 *)(param_1 + 0x3c) = param_4;
  *(undefined4 *)(param_1 + 0x58) = param_10;
  *(undefined4 *)(param_1 + 0x20) = *param_3;
  *(undefined4 *)(param_1 + 0x24) = param_3[1];
  *(undefined4 *)(param_1 + 0x28) = param_3[2];
  *(undefined4 *)(param_1 + 0x50) = param_8;
  *(uint *)(param_1 + 0x5c) = param_11;
  *(undefined4 *)(param_1 + 0x54) = param_9;
  *(undefined4 *)(param_1 + 0x2c) = *param_12;
  if (-1 < *(char *)(param_1 + 0x5c)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  *(int *)(param_1 + 0x44) = param_6;
  iVar2 = *(int *)(*(int *)(param_6 + 8) + param_1);
  piVar4 = (int *)(*(int *)(param_6 + 8) + param_1);
  if (iVar2 != 0) {
    uVar6 = piVar4[1];
    if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar6 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar6 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  iVar2 = *(int *)(param_6 + 0xc);
  *piVar4 = iVar2;
  piVar4[1] = *(int *)(iVar2 + 4);
  *(int *)(iVar2 + 4) = param_1;
  *(int **)(param_6 + 0xc) = piVar4;
  if (((param_11 & 4) == 0) || (*(char *)(param_1 + 0x5c) < '\0')) {
    *(undefined4 *)(param_1 + 0x18) = param_2;
  }
  else {
    fVar7 = (float10)CGxFont_Size24cOverScaleOrError();
    *(float *)(param_1 + 0x18) = (float)fVar7;
  }
  fVar1 = _DAT_00801628 / (float)DAT_00c2b9a0;
  if (fVar1 < *(float *)(param_1 + 0x18)) {
    fVar1 = *(float *)(param_1 + 0x18);
  }
  *(float *)(param_1 + 0x1c) = fVar1;
  return 1;
}

