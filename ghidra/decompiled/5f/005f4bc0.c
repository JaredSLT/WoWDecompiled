
void __fastcall GameObject_MoTransport_Dtor(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  *param_1 = &PTR_FUN_0080b798;
  if (param_1[4] != 0) {
    GameObject_Transport_UnlinkListNode();
  }
  uVar5 = 0;
  if (param_1[0xb] != 0) {
    do {
      ShipPath_FreeSegmentBuf();
      C3Vector_FreeOwnedBuffers();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[0xb]);
  }
  if (param_1[0xc] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xc],s___AULeg___ShipPath_V__WowClientD_00860900,0xfffffffe,0);
  }
  piVar1 = param_1 + 6;
  while ((uVar5 = param_1[7], (uVar5 & 1) == 0 && (uVar5 != 0))) {
    iVar2 = *(int *)(param_1[5] + uVar5);
    piVar3 = (int *)(param_1[5] + uVar5);
    if (iVar2 != 0) {
      uVar5 = piVar3[1];
      if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
        piVar4 = (int *)((int)piVar3 + (uVar5 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar5 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar5 = param_1[7];
    if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
      piVar3 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar3 = (int *)(uVar5 & 0xfffffffe);
    }
    *piVar3 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[7];
    *piVar1 = 0;
    param_1[7] = 0;
  }
  GameObject_Type14_Dtor();
  return;
}

