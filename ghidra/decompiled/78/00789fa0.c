
void __fastcall CSimpleHTML_Destroy(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0081d030;
  param_1[9] = &PTR_FUN_0081d000;
  param_1[0xce] = &PTR_FUN_0081cffc;
  piVar3 = param_1 + 0xd4;
  iVar4 = 4;
  do {
    if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar3)(1);
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  CSimpleHTML_FreeContentNodes();
  SMem3_FreeLockedAlways1(param_1[0xd8],s_E__build_buildWoW_ENGINE_Source__0087a844,0x1a,0);
  piVar3 = param_1 + 0xda;
  while ((uVar1 = param_1[0xdb], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    iVar4 = *(int *)(param_1[0xd9] + uVar1);
    piVar2 = (int *)(param_1[0xd9] + uVar1);
    if (iVar4 != 0) {
      uVar1 = piVar2[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        *(int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4))) = iVar4;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      else {
        *(int *)(uVar1 & 0xfffffffe) = iVar4;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
    }
  }
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    uVar1 = param_1[0xdb];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar4;
    *(undefined4 *)(*piVar3 + 4) = param_1[0xdb];
    *piVar3 = 0;
    param_1[0xdb] = 0;
  }
  piVar3 = param_1 + 0xd0;
  while ((piVar2 = (int *)param_1[0xd1], ((uint)piVar2 & 1) == 0 && (piVar2 != (int *)0x0))) {
    iVar4 = *piVar2;
    if (iVar4 != 0) {
      uVar1 = piVar2[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        *(int *)((int)piVar2 + (uVar1 - *(int *)(iVar4 + 4))) = iVar4;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
      else {
        *(int *)(uVar1 & 0xfffffffe) = iVar4;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
      }
    }
  }
  iVar4 = *piVar3;
  if (iVar4 != 0) {
    uVar1 = param_1[0xd1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar2 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar2 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar2 = iVar4;
    *(undefined4 *)(*piVar3 + 4) = param_1[0xd1];
    *piVar3 = 0;
    param_1[0xd1] = 0;
  }
  CSimpleHyperlinkButtonOwner_Destroy();
  return;
}

