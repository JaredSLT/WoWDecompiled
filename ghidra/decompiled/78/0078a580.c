
void __fastcall CSimpleHTML_FreeContentNodes(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_1 + 0x344);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    if (*(undefined4 **)(uVar4 + 0xc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(uVar4 + 0xc))(1);
    }
    uVar5 = *(uint *)(uVar4 + 4);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    CSimpleHTML_UnlinkContentNode();
    SMem3_FreeLockedAlways1(uVar4,s___AUCONTENTNODE___0087a948,0xfffffffe,0);
    uVar4 = uVar5;
  }
  *(undefined4 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x34c) = 0;
  while ((uVar4 = *(uint *)(param_1 + 0x36c), (uVar4 & 1) == 0 && (uVar4 != 0))) {
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      piVar2 = (int *)(param_1 + 0x368);
    }
    else {
      piVar2 = (int *)(*(int *)(param_1 + 0x364) + uVar4);
    }
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      uVar5 = piVar2[1];
      if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
        piVar3 = (int *)((int)piVar2 + (uVar5 - *(int *)(iVar1 + 4)));
      }
      else {
        piVar3 = (int *)(uVar5 & 0xfffffffe);
      }
      *piVar3 = iVar1;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    CSimpleHTML_RecycleContentNode(uVar4);
  }
  return;
}

