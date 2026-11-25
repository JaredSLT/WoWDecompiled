
int * CGxDeviceOpenGl_MapPoolOrEmergencyAlloc(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  iVar2 = param_1;
  Node1e_SetFlagSlot26bcReturn0(param_1);
  iVar1 = *(int *)(iVar2 + 8);
  if (*(int *)(iVar1 + 0x14) == 0) {
    CGxDeviceOpenGl_CreatePoolAPI(iVar1);
  }
  piVar3 = *(int **)(iVar1 + 0x14);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)PtrVec_SetCountAlignGrow_Flag10(*(undefined4 *)(iVar2 + 0x14));
    *(int **)(iVar1 + 0x18) = piVar3;
    return piVar3;
  }
  if (DAT_00c0f2bc != 0) {
    iVar5 = *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 8) * 3;
    if (*(int *)(local_8 + 0x3a58 + iVar5 * 4) != 0) {
      (**(code **)(*piVar3 + 4))(*(undefined4 *)(iVar2 + 0x14),&param_1,&local_c);
      CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + *(int *)(iVar1 + 8) * 4),param_1,0);
      uVar4 = (*DAT_00c0f348)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar1 + 8) * 4),0x88b9);
      *(undefined4 *)(iVar1 + 0x18) = uVar4;
      *(int *)(iVar2 + 0x18) = local_c;
      return (int *)(*(int *)(iVar1 + 0x18) + local_c);
    }
    if (*(int *)(local_8 + 0x3a70 + iVar5 * 4) != 0) {
      CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + *(int *)(iVar1 + 8) * 4),piVar3,0);
      iVar5 = *(int *)(iVar1 + 0xc);
      if (iVar5 == 2) {
        (*DAT_00c0f350)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar1 + 8) * 4),
                        *(undefined4 *)(iVar2 + 0x14),0,0x88e0);
        iVar5 = (*DAT_00c0f348)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar1 + 8) * 4),0x88b9);
        *(int *)(iVar1 + 0x18) = iVar5;
        if (iVar5 == 0) {
          uVar4 = PtrVec_SetCountAlignGrow_Flag10(*(undefined4 *)(iVar2 + 0x14));
          *(undefined4 *)(iVar1 + 0x18) = uVar4;
        }
        piVar3 = *(int **)(iVar1 + 0x18);
        *(undefined4 *)(iVar2 + 0x18) = 0;
        return piVar3;
      }
      if ((iVar5 != 1) && (iVar5 != 0)) {
        return (int *)0x0;
      }
      piVar3 = (int *)(*DAT_00c0f348)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar1 + 8) * 4),
                                      0x88b9);
      *(int **)(iVar1 + 0x18) = piVar3;
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)PtrVec_SetCountAlignGrow_Flag10(*(undefined4 *)(iVar2 + 0x14));
        *(int **)(iVar1 + 0x18) = piVar3;
        return piVar3;
      }
      goto LAB_0058ed00;
    }
  }
  iVar5 = *(int *)(iVar1 + 0xc);
  if (iVar5 == 2) {
    *(int **)(iVar1 + 0x18) = piVar3;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    return piVar3;
  }
  if ((iVar5 != 1) && (iVar5 != 0)) {
    return (int *)0x0;
  }
  *(int **)(iVar1 + 0x18) = piVar3;
LAB_0058ed00:
  return (int *)(*(int *)(iVar2 + 0x18) + (int)piVar3);
}

