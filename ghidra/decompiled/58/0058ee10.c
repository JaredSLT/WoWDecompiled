
void __thiscall CGxDeviceOpenGl_UploadPoolBytes(int param_1,int param_2,undefined4 *param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  uVar3 = param_4;
  Node1e_SetFlagClear1fAddA8(param_2,param_3,param_4,param_5);
  iVar4 = *(int *)(param_2 + 8);
  if (*(int *)(iVar4 + 0x14) == 0) {
    CGxDeviceOpenGl_CreatePoolAPI(iVar4);
  }
  if (DAT_00c0f2bc != 0) {
    iVar1 = *(int *)(iVar4 + 0xc) + *(int *)(iVar4 + 8) * 3;
    if (*(int *)(param_1 + 0x3a58 + iVar1 * 4) != 0) {
      (**(code **)(**(int **)(iVar4 + 0x14) + 4))(uVar3,&param_4,&param_5);
      CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + *(int *)(iVar4 + 8) * 4),param_4,0);
      (*DAT_00c0f34c)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar4 + 8) * 4),param_5,uVar3,param_3
                     );
      *(int *)(param_2 + 0x18) = param_5;
      return;
    }
    if (*(int *)(param_1 + 0x3a70 + iVar1 * 4) != 0) {
      CGxDeviceOpenGl_ApplyCachedState(*(undefined4 *)(&DAT_00809ab0 + *(int *)(iVar4 + 8) * 4),
                   *(undefined4 *)(iVar4 + 0x14),0);
      iVar1 = *(int *)(iVar4 + 0xc);
      if (iVar1 == 2) {
        (*DAT_00c0f350)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar4 + 8) * 4),uVar3,param_3,
                        0x88e0);
        *(undefined4 *)(param_2 + 0x18) = 0;
        return;
      }
      if ((iVar1 != 1) && (iVar1 != 0)) {
        return;
      }
      if (uVar3 != *(uint *)(iVar4 + 0x10)) {
        (*DAT_00c0f34c)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar4 + 8) * 4),
                        *(int *)(param_2 + 0x18) + param_5,uVar3,param_3);
        return;
      }
      (*DAT_00c0f350)(*(undefined4 *)(&DAT_00809a74 + *(int *)(iVar4 + 8) * 4),uVar3,param_3,
                      *(undefined4 *)(&DAT_00809a7c + iVar1 * 4));
      return;
    }
  }
  iVar1 = *(int *)(iVar4 + 0xc);
  if (iVar1 == 2) {
    *(undefined4 *)(param_2 + 0x18) = 0;
    iVar4 = *(int *)(iVar4 + 0x14);
  }
  else {
    if ((iVar1 != 1) && (iVar1 != 0)) {
      return;
    }
    iVar4 = *(int *)(param_2 + 0x18) + *(int *)(iVar4 + 0x14);
  }
  puVar5 = (undefined4 *)(iVar4 + param_5);
  for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  return;
}

