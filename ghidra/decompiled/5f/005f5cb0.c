
void __fastcall GameObject_Transport_Dtor(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &PTR_FUN_0080ba58;
  if (param_1[4] != 0) {
    GameObject_Transport_UnlinkListNode();
  }
  if (param_1[0x14] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x14],s___AVC4Plane_NTempest___00860944,0xfffffffe,0);
  }
  piVar1 = param_1 + 6;
  while ((uVar2 = param_1[7], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    iVar3 = *(int *)(param_1[5] + uVar2);
    piVar4 = (int *)(param_1[5] + uVar2);
    if (iVar3 != 0) {
      uVar2 = piVar4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = param_1[7];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = param_1[7];
    *piVar1 = 0;
    param_1[7] = 0;
  }
  GameObject_Type14_Dtor();
  return;
}

