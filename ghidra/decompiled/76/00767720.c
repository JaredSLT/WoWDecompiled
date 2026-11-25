
void __fastcall CLayoutFrame_Destructor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  *param_1 = &PTR_FUN_0081c400;
  CLayoutFrame_DetachFrameNodes();
  iVar2 = param_1[0x1b];
  piVar1 = param_1 + 0x1b;
  if (iVar2 != 0) {
    uVar3 = param_1[0x1c];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x1c];
    *piVar1 = 0;
    param_1[0x1c] = 0;
  }
  piVar1 = param_1 + 0xc;
  while ((piVar4 = (int *)param_1[0xd], ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      uVar3 = piVar4[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        *(int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4))) = iVar2;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      else {
        *(int *)(uVar3 & 0xfffffffe) = iVar2;
        *(int *)(*piVar4 + 4) = piVar4[1];
        *piVar4 = 0;
        piVar4[1] = 0;
      }
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[0xd];
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      *(int *)(uVar3 & 0xfffffffe) = iVar2;
      *(undefined4 *)(*piVar1 + 4) = param_1[0xd];
      *piVar1 = 0;
      param_1[0xd] = 0;
      return;
    }
    *(int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4))) = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xd];
    *piVar1 = 0;
    param_1[0xd] = 0;
  }
  return;
}

