
void __fastcall CGxDeviceOpenGl_ApplyCachedState_2_2(int param_1,int *param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined1 auStack_c [4];
  undefined4 uStack_8;
  
  *param_2 = *param_2 + in_EAX;
  if (*(int *)(param_1 + 0x27f0) == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x27ec);
  iVar1 = *(int *)(iVar3 + 8);
  if (DAT_00c0f2bc == 0) {
LAB_0059c68d:
    if (*(char *)(iVar3 + 0x1f) != '\0') {
      *(undefined4 *)(param_1 + 0x3a4c) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(param_1 + 0x27f0) = 0;
      return;
    }
    iVar3 = *(int *)(iVar3 + 0x18) + *(int *)(iVar1 + 0x14);
  }
  else {
    iVar2 = *(int *)(iVar1 + 8) * 3 + *(int *)(iVar1 + 0xc);
    if (*(int *)(param_1 + 0x3a58 + iVar2 * 4) == 0) {
      if (*(int *)(param_1 + 0x3a70 + iVar2 * 4) == 0) goto LAB_0059c68d;
      uStack_8 = *(undefined4 *)(iVar1 + 0x14);
    }
    else {
      (**(code **)(**(int **)(iVar1 + 0x14) + 8))(&uStack_8,auStack_c);
    }
    CGxDeviceOpenGl_ApplyCachedState(0x4d,uStack_8,0);
    iVar3 = *(int *)(*(int *)(param_1 + 0x27ec) + 0x18);
  }
  *(int *)(param_1 + 0x3a4c) = iVar3;
  *(undefined4 *)(param_1 + 0x27f0) = 0;
  return;
}

