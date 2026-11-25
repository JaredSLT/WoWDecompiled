
undefined4 __thiscall
CGxDevice_CreateTex(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,int *param_11)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = SMem3_AllocThenZeroIfFlag8(0x54,s_E__build_buildWoW_ENGINE_Source__0085aea4,0x86b,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = GxTex_InitFull(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  }
  *param_11 = iVar2;
  if (iVar2 == 0) {
    piVar3 = (int *)(param_1 + 0x2838);
  }
  else {
    piVar3 = (int *)(*(int *)(param_1 + 0x2834) + iVar2);
  }
  iVar6 = *piVar3;
  if (iVar6 != 0) {
    uVar1 = piVar3[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar6 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar6;
    *(int *)(*piVar3 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
  }
  piVar4 = (int *)(param_1 + 0x2838);
  *piVar3 = (int)piVar4;
  piVar3[1] = *(int *)(param_1 + 0x283c);
  uVar1 = *(uint *)(param_1 + 0x283c);
  iVar6 = *(int *)(param_1 + 0x2834);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
    if (iVar6 < 0) {
      iVar6 = (int)piVar4 - *(int *)(*piVar4 + 4);
    }
    puVar5 = (undefined4 *)(uVar1 + iVar6);
  }
  else {
    puVar5 = (undefined4 *)(uVar1 & 0xfffffffe);
  }
  *puVar5 = piVar3;
  *(int *)(param_1 + 0x283c) = iVar2;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  iVar2 = CGxDevice_TexMipByteSize(*param_11,0xffffffff,0xffffffff);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + iVar2;
  return 1;
}

