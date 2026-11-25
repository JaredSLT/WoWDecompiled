
void __fastcall CSimpleBatchedTexture_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0081c7ac;
  CSimpleBatchedTexture_ClearRenderCallbacks();
  iVar2 = param_1[10];
  piVar1 = param_1 + 10;
  if (iVar2 != 0) {
    uVar3 = param_1[0xb];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xb];
    *piVar1 = 0;
    param_1[0xb] = 0;
  }
  piVar1 = param_1 + 8;
  while ((piVar5 = (int *)param_1[9], ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
    if (*piVar5 != 0) {
      piVar4 = (int *)CSimpleBatchedTexture_NextRenderNode(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[9];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[9];
    *piVar1 = 0;
    param_1[9] = 0;
  }
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s___AUCSimpleBatchedTexture___00878e7c,0xfffffffe,0);
  }
  return;
}

